
#include <stdlib.h>
#include <string.h>
#include <vector>

#include "defines.h"
#include "vector.h"
#include "matrix.h"

using namespace HBEM ;



// LAPACK: Solve a dense system of linear equations by LR factorisation

extern "C" void dgesv_( const int *n, const int *nrhs, double *a,
                        const int *lda, int *ipiv, double *b,
                        const int *ldb, int *info ) ;



Matrix::Matrix( void ) :

  Ax( NULL ) ,
  cols( 0 ) ,
  reserved( 0 ) {}



Matrix::~Matrix( void ) { free( Ax ) ; }



Matrix::Matrix( uint64_t size ) : Ax( NULL ), cols( 0 ), reserved( 0 )
{
  Resize( size ) ;
}



// The memory is used again if the new matrix is not larger than any of its
// predecessors. All coefficients are set to zero.

int Matrix::Resize( uint64_t size )
{
  const uint64_t count = size * size ;
  if ( count > reserved )
  {
    free( Ax ) ;
    cols = reserved = 0 ;
    Ax = (double*) calloc( count, sizeof( double ) ) ;
    if ( Ax == NULL )  return HBEM_MATRIX_RESIZING_FAILED ;
    reserved = count ;
  }
  else if ( count > 0 )
    memset( Ax, 0, count * sizeof( double ) ) ;
  cols = size ;
  return 0 ;
}



double& Matrix::operator()( uint64_t row, uint64_t col )
{
  return Ax[ col * cols + row ] ;
}



int Matrix::Solve( Vector &x, const Vector &f )
{
  if ( f.size != cols )  return HBEM_MATRIX_VECTOR_MISMATCH ;
  if ( cols > 0 )
  {
    x.Resize( cols ) ;
    for ( uint64_t i = 0 ; i < cols ; i ++ )  x.f[ i ] = f.f[ i ] ;
    std::vector< int > Pivot( cols ) ;
    const int n = cols ;
    const int nrhs = 1 ;
    int info = 0 ;
    dgesv_( &n, &nrhs, Ax, &n, Pivot.data(), x.f, &n, &info ) ;
    return info ? HBEM_SINGULAR_MATRIX : 0 ;
  }
  return HBEM_UNDEFINED_MATRIX ;
}
