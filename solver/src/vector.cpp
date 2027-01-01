
#include "vector.h"
#include "matrix.h"
#include <math.h>

using namespace HBEM ;



Vector::Vector( void ) :

  f( NULL ) ,
  size( 0 ) {}



Vector::~Vector( void ) { if ( f )  delete[] f ; }



Vector::Vector( uint64_t length ) : f( NULL ), size( length )
{
  if ( length > 0 )
  {
    f = new double[ length ] ;
    for ( int64_t i = 0 ; i < length ; i ++ )  f[ i ] = 0.0 ;
  }
}



double Vector::operator*( const Vector &v ) const
{
  double res = 0 ;
  for ( int64_t i = 0 ; i < size ; i ++ )
    res += f[ i ] * v.f[ i ] ;
  return res ;
}



Vector Vector::operator*( const Matrix &A ) const
{
  Vector res( A.size ) ;
  uint64_t i = 0, j = 0 ;
  while ( i < A.size )
  {
    double &rval = res.f[ i ] ;
    const int64_t jmax = A.Ap[ ++ i ] ;
    for ( ; j < jmax ; j ++ )
    {
      const double vj = A.Ai[ j ] < size ? f[ A.Ai[ j ] ] : 0.0 ;
      rval += A.Ax[ j ] * vj ;
    }
  }
  return res ;
}



Vector& Vector::operator=( double val )
{
  for ( int64_t i = 0 ; i < size ; i ++ )  f[ i ] = val ;
  return *this ;
}



Vector& Vector::operator=( const Vector &v )
{
  if ( this == &v )  return *this ;
  if ( size > 0 )  delete[] f ;
  size = v.size ;
  f = size ? new double[ size ] : NULL ;
  for ( int64_t i = 0 ; i < size ; i ++ )  f[ i ] = v.f[ i ] ;
  return *this ;
}



Vector& Vector::operator+=( const Vector &v )
{
  for ( int64_t i = 0 ; i < size ; i ++ )  f[ i ] += v.f[ i ] ;
  return *this ;
}



Vector& Vector::operator-=( const Vector &v )
{
  for ( int64_t i = 0 ; i < size ; i ++ )  f[ i ] -= v.f[ i ] ;
  return *this ;
}



void Vector::Resize( uint64_t length )
{
  if ( size > 0 )  delete[] f ;
  size = length ;
  f = NULL ;
  if ( size > 0 )
  {
    f = new double[ size ] ;
    for ( int64_t i = 0 ; i < size ; i ++ )  f[ i ] = 0.0 ;
  }
}



void Vector::Update( const Vector &v, double scaling )
{
  for ( int64_t i = 0 ; i < size ; i ++ )
  {
    f[ i ] += scaling * v.f[ i ] ;
  }
}



void Vector::Update( double scaling, const Vector &v )
{
  for ( int64_t i = 0 ; i < size ; i ++ )
  {
    f[ i ] *= scaling ;
    f[ i ] += v.f[ i ] ;
  }
}



double Vector::operator()( uint64_t index ) const
{
  return f[ index ] ;
}



double& Vector::operator()( uint64_t index )
{
  return f[ index ] ;
}



double Vector::Norm( void ) const
{
  double val = 0.0 ;
  for ( int64_t i = 0 ; i < size ; i ++ )
  {
    const double fi = fabs( f[ i ] ) ;
    val = val > fi ? val : fi ;
  }
  return val ;
}
