
#include <stdlib.h>
#include <math.h>

#include <suitesparse/umfpack.h>

#include "defines.h"
#include "vector.h"
#include "matrix.h"

using namespace HBEM ;



Matrix::Matrix( void ) :

  Ax( NULL ) ,
  Ai( NULL ) ,
  Ap( NULL ) ,
  size( 0 ) ,
  LU( NULL ) ,
  raw() {}



Matrix::~Matrix( void )  { Clear() ; }



double& Matrix::operator()( uint32_t row, uint32_t col )
{
  static double zero ;
  if ( size > 0 )         // Matrix compressed?
  {
    int64_t jmin = Ap[ col ] ;
    int64_t jmax = Ap[ col + 1 ] ;
    int64_t j = ( jmin + jmax ) >> 1 ;
    while ( jmin < jmax )
    {
      if ( Ai[ j ] == row )  return Ax[ j ] ;
      if ( row < Ai[ j ] )
        jmax = j ;
      else
        jmin = j + 1 ;
      j = ( jmin + jmax ) >> 1 ;
    }
    zero = 0.0 ;          // Return 0 in case of index miss ...
    return zero ;
  }
  uint64_t key = col ;
  key <<= 32 ;
  return raw[ key | row ] ;
}



void Matrix::Zero( void )
{
  if ( LU )  umfpack_dl_free_numeric( &LU ) ;
  LU = NULL ;
  raw.clear() ;
  if ( size > 0 )             // Retain matrix fill pattern ...
  {
    const int64_t jmax = Ap[ size ] ;
    for ( int64_t j = 0 ; j < jmax ; j ++ )  Ax[ j ] = 0.0 ;
  }
}



void Matrix::Clear( void )
{
  if ( LU )  umfpack_dl_free_numeric( &LU ) ;
  if ( Ax )  delete[] Ax ;
  if ( Ap )  delete[] Ap ;
  if ( Ai )  delete[] Ai ;
  size = 0 ;
  Ai = Ap = NULL ;
  LU = Ax = NULL ;
}



void Matrix::Reset( void )
{
  raw.clear() ;
  Clear() ;
}



int Matrix::Compress( double threshold )
{
  if ( size > 0 )
    return CompressArrays( threshold ) ;
  Clear() ;
  const int64_t length = raw.size() ;
  if ( length > 0 )
  {
    Ax = new double[ length ] ;
    Ai = new int64_t[ length ] ;
    size = ( raw.rbegin() -> first ) >> 32 ;
    Ap = new int64_t[ ++ size + 1 ] ;
    Ap[ 0 ] = 0 ;
    uint64_t cursor = 0 ;
    uint64_t old = 0 ;
    for ( const auto &e : raw )
    {
      const uint64_t col = e.first >> 32 ;
      while ( old < col )  Ap[ ++ old ] = cursor ;
      if ( threshold < fabs( e.second ) )
      {
        Ai[ cursor ] = e.first & 0xFFFFFFFF ;
        Ax[ cursor ++ ] = e.second ;
      }
    }
    Ap[ size ] = cursor ;
    raw.clear() ;
    return ResizeArrays( cursor ) ;
  }
  return 0 ;
}



int Matrix::CompressArrays( double threshold )
{
  uint64_t write_cursor = 0 ;
  uint64_t read_cursor = 0 ;
  for ( uint64_t c = 0 ; c < size ; c ++ )
  {
    const uint64_t read_stop = Ap[ c + 1 ] ;
    Ap[ c ] = write_cursor ;
    while ( read_cursor < read_stop )
    {
      const double A = Ax[ read_cursor ] ;
      if ( threshold < fabs( A ) )
      {
        Ai[ write_cursor ] = Ai[ read_cursor ] ;
        Ax[ write_cursor ++ ] = A ;
      }
      read_cursor ++ ;
    }
  }
  Ap[ size ] = write_cursor ;
  return ResizeArrays( write_cursor ) ;
}



int Matrix::ResizeArrays( uint64_t newlength )
{
  if ( newlength > 0 )
  {
    size_t newsize = newlength * sizeof( double ) ;
    void *handle = realloc( Ax, newsize ) ;
    if ( handle )
      Ax = (double*) handle ;
    else
      return HBEM_MATRIX_RESIZING_FAILED ;
    newsize = newlength * sizeof( int64_t ) ;
    handle = realloc( Ai, newsize ) ;
    if ( handle )
    {
      Ai = (int64_t*) handle ;
      return 0 ;
    }
    return HBEM_MATRIX_RESIZING_FAILED ;
  }
  Clear() ;
  return 0 ;
}



Vector Matrix::operator*( const Vector &v ) const
{
  Vector res( size ) ;
  uint64_t i = 0, j = 0 ;
  while ( i < size )
  {
    const double vi = i < v.size ? v( i ) : 0.0 ;
    const int64_t jmax = Ap[ ++ i ] ;
    for ( ; j < jmax ; j ++ )
    {
      res.f[ Ai[ j ] ] += Ax[ j ] * vi ;
    }
  }
  return res ;
}



int Matrix::Factorise( void )
{
  if ( LU )  return 0 ;
  if ( size > 0 )
  {
    double *E = NULL ;
    void *Tree ;
    umfpack_dl_symbolic( size, size, Ap, Ai, Ax, &Tree, E, E ) ;
    umfpack_dl_numeric( Ap, Ai, Ax, Tree, &LU, E, E ) ;
    umfpack_dl_free_symbolic( &Tree ) ;
    return LU ? 0 : HBEM_MATRIX_IS_SINGULAR ;
  }
  return HBEM_UNDEFINED_MATRIX ;
}



int Matrix::Solve( Vector &x, const Vector &f )
{
  if ( f.size != size || x.size != size )
    return HBEM_MATRIX_VECTOR_MISMATCH ;
  if ( LU )
  {
    if ( size > 0 )
    {
      double *E = NULL ;
      umfpack_dl_solve( UMFPACK_A, Ap, Ai, Ax, x.f, f.f, LU, E, E ) ;
      return 0 ;
    }
    return HBEM_UNDEFINED_MATRIX ;
  }
  return HBEM_MATRIX_NOT_FACTORISED ;
}
