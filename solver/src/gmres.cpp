
#include <float.h>
#include <math.h>

#include "gmres.h"
#include "parallel.h"

using namespace HBEM ;



// LAPACK: Compute the LR factorisation of a matrix in single precision &
// solve a system of linear equations using these factors.

extern "C" {

  void sgetrf_( const int *m, const int *n, float *a, const int *lda,
                int *ipiv, int *info ) ;

  void sgetrs_( const char *trans, const int *n, const int *nrhs,
                const float *a, const int *lda, const int *ipiv,
                float *b, const int *ldb, int *info ) ;

}



typedef std::vector< double > Data_t ;



static double Dot( const Data_t &x, const Data_t &y )
{
  double sum = 0.0 ;
  for ( size_t n = 0 ; n < x.size() ; n ++ )  sum += x[ n ] * y[ n ] ;
  return sum ;
}



double HBEM::Norm( const Data_t &x ) { return sqrt( Dot( x, x ) ) ; }



BlockInverse::BlockInverse( const std::vector< Index_t > &Index,
                            const Coefficient_t &A ) :

  valid( true ) ,
  Index( Index ) ,
  Factors( Index.size() ) ,
  Pivots( Index.size() )
{
  std::vector< int > State( Index.size(), 0 ) ;
  ParallelFor( Index.size(), [ & ]( size_t b )
  {
    const Index_t &I = Index[ b ] ;
    const int n = I.size() ;
    Factors[ b ].resize( I.size() * I.size() ) ;
    Pivots[ b ].resize( I.size() ) ;
    float *Coefficient = Factors[ b ].data() ;
    for ( size_t col : I )
      for ( size_t row : I )  *Coefficient ++ = A( row, col ) ;
    sgetrf_( &n, &n, Factors[ b ].data(), &n, Pivots[ b ].data(),
             &State[ b ] ) ;
  } ) ;
  for ( int s : State )  valid &= s == 0 ;
}



void BlockInverse::Apply( const Data_t &r, Data_t &z ) const
{
  z.assign( r.size(), 0.0 ) ;
  ParallelFor( Index.size(), [ & ]( size_t b )
  {
    const Index_t &I = Index[ b ] ;
    const int n = I.size() ;
    const int nrhs = 1 ;
    int info = 0 ;
    std::vector< float > y( I.size() ) ;
    for ( size_t i = 0 ; i < I.size() ; i ++ )  y[ i ] = r[ I[ i ] ] ;
    sgetrs_( "N", &n, &nrhs, Factors[ b ].data(), &n, Pivots[ b ].data(),
             y.data(), &n, &info ) ;
    for ( size_t i = 0 ; i < I.size() ; i ++ )  z[ I[ i ] ] = y[ i ] ;
  } ) ;
}



bool HBEM::GMRES( const HMatrix &A, const BlockInverse &M, const Data_t &f,
                  Data_t &x, double tolerance, int &steps )
{
  constexpr int Restart = 100 ;           // Limit the storage required
  constexpr int Cycles = 5 ;
  const size_t size = f.size() ;
  const double target = tolerance * Norm( f ) ;
  steps = 0 ;
  x.assign( size, 0.0 ) ;
  Data_t r( f ), w ;
  double residual = Norm( r ) ;
  for ( int c = 0 ; c < Cycles && residual > target ; c ++ )
  {
    std::vector< Data_t > Q, Z, H ;       // Basis, search directions &
    Data_t cosine, sine ;                 // the triangular matrix
    Data_t g( 1, residual ) ;
    for ( double &value : r )  value /= residual ;
    Q.push_back( r ) ;
    int k = 0 ;
    while ( k < Restart && fabs( g[ k ] ) > target )
    {
      Z.push_back( Data_t() ) ;
      M.Apply( Q[ k ], Z[ k ] ) ;
      A.Multiply( Z[ k ], w ) ;
      steps ++ ;
      Data_t h( k + 2, 0.0 ) ;
      for ( int pass = 0 ; pass < 2 ; pass ++ )
      {
        for ( int i = 0 ; i <= k ; i ++ )
        {
          const double d = Dot( Q[ i ], w ) ;
          for ( size_t n = 0 ; n < size ; n ++ )  w[ n ] -= d * Q[ i ][ n ] ;
          h[ i ] += d ;
        }
      }
      h[ k + 1 ] = Norm( w ) ;
      for ( int i = 0 ; i < k ; i ++ )
      {
        const double value = cosine[ i ] * h[ i ] + sine[ i ] * h[ i + 1 ] ;
        h[ i + 1 ] = cosine[ i ] * h[ i + 1 ] - sine[ i ] * h[ i ] ;
        h[ i ] = value ;
      }
      const double length = hypot( h[ k ], h[ k + 1 ] ) ;
      if ( !( length > DBL_MIN ) )  return false ;
      if ( h[ k + 1 ] > DBL_MIN )
      {
        const double factor = 1.0 / Norm( w ) ;
        for ( double &value : w )  value *= factor ;
      }
      Q.push_back( w ) ;
      cosine.push_back( h[ k ] / length ) ;
      sine.push_back( h[ k + 1 ] / length ) ;
      h[ k ] = length ;
      g.push_back( - sine[ k ] * g[ k ] ) ;
      g[ k ] *= cosine[ k ] ;
      H.push_back( h ) ;
      k ++ ;
    }
    for ( int i = k - 1 ; i >= 0 ; i -- )
    {
      for ( int j = i + 1 ; j < k ; j ++ )  g[ i ] -= H[ j ][ i ] * g[ j ] ;
      g[ i ] /= H[ i ][ i ] ;
      for ( size_t n = 0 ; n < size ; n ++ )  x[ n ] += g[ i ] * Z[ i ][ n ] ;
    }
    A.Multiply( x, w ) ;
    for ( size_t n = 0 ; n < size ; n ++ )  r[ n ] = f[ n ] - w[ n ] ;
    residual = Norm( r ) ;
  }
  return residual <= target ;
}
