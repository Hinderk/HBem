
#include <algorithm>
#include <float.h>
#include <math.h>

#include "hmatrix.h"
#include "parallel.h"

using namespace HBEM ;



// Clusters are not divided any further if they are smaller than this:

static constexpr size_t LeafSize = 48 ;

// The number of tasks is fixed to ensure that the result of a multiplication
// does not depend on the number of processor cores.

static constexpr size_t TaskCount = 64 ;

// Number of additional rows used to verify each approximation:

static constexpr size_t CheckCount = 4 ;



HMatrix::HMatrix( const std::vector< Site > &Sites, const Coefficient_t &A,
                  double accuracy, double threshold ) :

  size( Sites.size() ) ,
  accuracy( accuracy ) ,
  threshold( threshold ) ,
  Tree() ,
  Blocks() ,
  Tasks()
{
  if ( size == 0 )  return ;
  Partition( Divide( Sites, 0, size ), 0 ) ;
  ParallelFor( Blocks.size(), [ & ]( size_t n )
  {
    if ( Blocks[ n ].lowrank )
      Approximate( Blocks[ n ], A ) ;
    else
      Fill( Blocks[ n ], A ) ;
  } ) ;
  Schedule() ;
}



// Create the cluster tree. If possible, clusters are divided at the boundary
// of two sections, i.e. at the corners of a domain.

int32_t HMatrix::Divide( const std::vector< Site > &Sites,
                         size_t first, size_t last )
{
  Cluster C = { first, last, -1, -1, true,
                + DBL_MAX, - DBL_MAX, + DBL_MAX, - DBL_MAX } ;
  const size_t middle = ( first + last ) / 2 ;
  size_t cut = 0 ;
  size_t best = last - first ;
  for ( size_t n = first ; n < last ; n ++ )
  {
    const Site &S = Sites[ n ] ;
    C.xa = std::min( C.xa, S.position.x ) ;
    C.xo = std::max( C.xo, S.position.x ) ;
    C.ya = std::min( C.ya, S.position.y ) ;
    C.yo = std::max( C.yo, S.position.y ) ;
    C.single &= S.domain == Sites[ first ].domain ;
    if ( n > first && S.section != Sites[ n - 1 ].section )
    {
      const size_t distance = n < middle ? middle - n : n - middle ;
      if ( distance < best )
      {
        best = distance ;
        cut = n ;
      }
    }
  }
  const int32_t index = Tree.size() ;
  Tree.push_back( C ) ;
  if ( last - first > LeafSize )
  {
    if ( cut == 0 )  cut = middle ;
    const int32_t left = Divide( Sites, first, cut ) ;
    const int32_t right = Divide( Sites, cut, last ) ;
    Tree[ index ].left = left ;
    Tree[ index ].right = right ;
  }
  return index ;
}



// Divide the matrix into blocks. A block is approximated if the distance of
// both clusters is large compared to their size & if all of the rows belong
// to the same domain. Otherwise, the coefficients do not vary smoothly.

void HMatrix::Partition( int32_t RowCluster, int32_t ColumnCluster )
{
  const Cluster &R = Tree[ RowCluster ] ;
  const Cluster &C = Tree[ ColumnCluster ] ;
  const double dx = std::max( 0.0, std::max( R.xa - C.xo, C.xa - R.xo ) ) ;
  const double dy = std::max( 0.0, std::max( R.ya - C.yo, C.ya - R.yo ) ) ;
  const double diameter = std::max( hypot( R.xo - R.xa, R.yo - R.ya ) ,
                                    hypot( C.xo - C.xa, C.yo - C.ya ) ) ;
  const bool distant = R.single && diameter < 1.5 * hypot( dx, dy ) ;
  const bool rleaf = R.left < 0 ;
  const bool cleaf = C.left < 0 ;
  const size_t rows = R.last - R.first ;
  const size_t cols = C.last - C.first ;
  if ( distant || ( rleaf && cleaf ) )
  {
    Blocks.push_back( { R.first, rows, C.first, cols, 0, distant, {}, {} } ) ;
  }
  else if ( cleaf || ( !rleaf && rows >= cols ) )
  {
    Partition( R.left, ColumnCluster ) ;
    Partition( R.right, ColumnCluster ) ;
  }
  else
  {
    Partition( RowCluster, C.left ) ;
    Partition( RowCluster, C.right ) ;
  }
}



void HMatrix::Fill( Block &B, const Coefficient_t &A ) const
{
  B.lowrank = false ;
  B.rank = 0 ;
  std::vector< double >().swap( B.V ) ;
  std::vector< double >( B.rows * B.cols ).swap( B.U ) ;
  for ( size_t j = 0 ; j < B.cols ; j ++ )
    for ( size_t i = 0 ; i < B.rows ; i ++ )
      B.U[ j * B.rows + i ] = A( B.row + i, B.col + j ) ;
}



// Adaptive cross approximation: The block is approximated by the sum of
// products U(k) * V(k). In each step the error vanishes in one additional
// row & column. Some further rows are examined at the end, since the error
// is known only for those rows which have been visited.

void HMatrix::Approximate( Block &B, const Coefficient_t &A ) const
{
  const size_t rows = B.rows ;
  const size_t cols = B.cols ;
  std::vector< bool > Visited( rows, false ) ;
  std::vector< double > u( rows ), v( cols ) ;
  double Norm = 0.0 ;                     // Square of the Frobenius norm
  size_t checks = 0 ;
  size_t i = 0 ;
  while ( true )
  {
    Visited[ i ] = true ;
    size_t pivot = 0 ;
    for ( size_t j = 0 ; j < cols ; j ++ )
    {
      v[ j ] = A( B.row + i, B.col + j ) ;
      for ( size_t k = 0 ; k < B.rank ; k ++ )
        v[ j ] -= B.U[ k * rows + i ] * B.V[ k * cols + j ] ;
      if ( fabs( v[ j ] ) > fabs( v[ pivot ] ) )  pivot = j ;
    }
    const double peak = fabs( v[ pivot ] ) ;
    bool accurate = peak <= threshold ||
      peak * sqrt( (double) rows * cols ) <= accuracy * sqrt( Norm ) ;
    if ( !accurate )
    {
      if ( ( B.rank + 1 ) * ( rows + cols ) >= rows * cols )
      {
        Fill( B, A ) ;                    // Not worthwhile ...
        return ;
      }
      double unorm = 0.0 ;
      double vnorm = 0.0 ;
      for ( size_t n = 0 ; n < rows ; n ++ )
      {
        double value = A( B.row + n, B.col + pivot ) ;
        for ( size_t k = 0 ; k < B.rank ; k ++ )
          value -= B.U[ k * rows + n ] * B.V[ k * cols + pivot ] ;
        u[ n ] = value / v[ pivot ] ;
        unorm += u[ n ] * u[ n ] ;
      }
      for ( double value : v )  vnorm += value * value ;
      for ( size_t k = 0 ; k < B.rank ; k ++ )
      {
        double uu = 0.0 ;
        double vv = 0.0 ;
        for ( size_t n = 0 ; n < rows ; n ++ )
          uu += B.U[ k * rows + n ] * u[ n ] ;
        for ( size_t n = 0 ; n < cols ; n ++ )
          vv += B.V[ k * cols + n ] * v[ n ] ;
        Norm += 2.0 * uu * vv ;
      }
      Norm = std::max( Norm + unorm * vnorm, 0.0 ) ;
      B.U.insert( B.U.end(), u.begin(), u.end() ) ;
      B.V.insert( B.V.end(), v.begin(), v.end() ) ;
      B.rank ++ ;
      accurate = unorm * vnorm <= accuracy * accuracy * Norm ;
      if ( !accurate )  checks = 0 ;
    }
    size_t next = rows ;
    if ( accurate )
    {
      if ( checks == CheckCount )  break ;
      const size_t start = ( 2 * checks + 1 ) * rows / ( 2 * CheckCount ) ;
      for ( size_t n = 0 ; n < rows && next == rows ; n ++ )
        if ( !Visited[ ( start + n ) % rows ] )  next = ( start + n ) % rows ;
      checks ++ ;
    }
    else
    {
      for ( size_t n = 0 ; n < rows ; n ++ )
        if ( !Visited[ n ] &&
             ( next == rows || fabs( u[ n ] ) > fabs( u[ next ] ) ) )
          next = n ;
    }
    if ( next == rows )  break ;
    i = next ;
  }
  B.U.shrink_to_fit() ;
  B.V.shrink_to_fit() ;
}



// Distribute the blocks to a number of tasks of roughly the same size:

void HMatrix::Schedule( void )
{
  std::sort( Blocks.begin(), Blocks.end(),
             []( const Block &A, const Block &B )
             {
               return A.row != B.row ? A.row < B.row : A.col < B.col ;
             } ) ;
  const uint64_t share = Storage() / sizeof( double ) / TaskCount + 1 ;
  uint64_t sum = 0 ;
  for ( size_t n = 0 ; n < Blocks.size() ; n ++ )
  {
    const Block &B = Blocks[ n ] ;
    if ( Tasks.empty() || sum >= share )
    {
      Tasks.push_back( { n, n, B.row, B.row } ) ;
      sum = 0 ;
    }
    Task &T = Tasks.back() ;
    T.last = n + 1 ;
    T.end = std::max( T.end, B.row + B.rows ) ;
    sum += B.U.size() + B.V.size() ;
  }
}



void HMatrix::Multiply( const std::vector< double > &x,
                        std::vector< double > &y ) const
{
  std::vector< std::vector< double > > Part( Tasks.size() ) ;
  ParallelFor( Tasks.size(), [ & ]( size_t t )
  {
    const Task &T = Tasks[ t ] ;
    Part[ t ].assign( T.end - T.row, 0.0 ) ;
    for ( size_t n = T.first ; n < T.last ; n ++ )
    {
      const Block &B = Blocks[ n ] ;
      double *z = Part[ t ].data() + ( B.row - T.row ) ;
      const double *xb = x.data() + B.col ;
      const size_t count = B.lowrank ? B.rank : B.cols ;
      for ( size_t k = 0 ; k < count ; k ++ )
      {
        double factor = 0.0 ;
        if ( B.lowrank )
        {
          const double *V = B.V.data() + k * B.cols ;
          for ( size_t j = 0 ; j < B.cols ; j ++ )  factor += V[ j ] * xb[ j ] ;
        }
        else
          factor = xb[ k ] ;
        const double *U = B.U.data() + k * B.rows ;
        for ( size_t i = 0 ; i < B.rows ; i ++ )  z[ i ] += factor * U[ i ] ;
      }
    }
  } ) ;
  y.assign( size, 0.0 ) ;
  for ( size_t t = 0 ; t < Tasks.size() ; t ++ )
    for ( size_t i = 0 ; i < Part[ t ].size() ; i ++ )
      y[ Tasks[ t ].row + i ] += Part[ t ][ i ] ;
}



uint64_t HMatrix::Storage( void ) const
{
  uint64_t count = 0 ;
  for ( const auto &B : Blocks )  count += B.U.size() + B.V.size() ;
  return count * sizeof( double ) ;
}
