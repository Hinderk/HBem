
#include <iostream>
#include <cstring>
#include <math.h>
#include <float.h>

#include "defines.h"
#include "vector.h"

using namespace std ;
using namespace HBEM ;

#define SIZE 4096



static void ComputeProduct( Vector &x, const Vector &in )
{
  for ( int i = 1 ; i < SIZE ; i++ )
  {
    x( i ) = ( 2 * in( i ) - in( i - 1 ) - in( i + 1 ) ) * SIZE * SIZE ;
  }
  x( 0 ) = in( 0 ) ;
  x( SIZE ) = in( SIZE ) ;
}



int AssembleRHS( Vector &b )
{
  b.Resize( SIZE + 1 ) ;
  for ( int i = 1 ; i < SIZE ; i++ )  b( i ) = 1.0 ;
  return 0 ;
}



static int Solve( Vector &x )
{
  Vector b, r, r0, u, p, q, y ;
  int state = AssembleRHS( b ) ;
  if ( state )  return state ;
  double alpha, beta, rho ;
  x.Resize( SIZE + 1 ) ;
  y.Resize( SIZE + 1 ) ;
  r = b ;
  u = p = r0 = r ;
  double sigma = r0 * r ;
  for ( int n = 1 ; n < 10000 ; n ++ )
  {
    printf( "\n#I -- Iteration: %i", n ) ;
    if ( fabs( sigma ) < FLT_EPSILON )
    {
      printf( "\n#I -- -- Changing r0 ..." ) ;
//      return HBEM_CGS_ITERATION_FAILURE ;
      ComputeProduct( y, x ) ;
      r = b ;
      r -= y ;
      u = p = r0 = r ;
      sigma = r0 * r ;
      printf( "\n#I -- -- -- New sigma: %e", sigma ) ;
    }
    ComputeProduct( y, p ) ;
    alpha = sigma / ( r0 * y ) ;
    q = u ;
    q.Update( y, - alpha ) ;
    u += q ;
    x.Update( u, alpha ) ;
    const double dx = u.Norm() * fabs( alpha ) ;
    printf( "\n#I -- -- Residual: %e", dx ) ;
    ComputeProduct( y, u ) ;
    r.Update( y, - alpha ) ;
    rho = sigma ;
    sigma = r0 * r ;
    beta = sigma / rho ;
    printf( "\n#I -- -- Alpha: %e", alpha ) ;
    printf( "\n#I -- -- Beta: %e", beta ) ;
    printf( "\n#I -- -- Sigma: %e", sigma ) ;
    if ( dx < 0.0000001 * x.Norm() )  return 0 ;
    u = r ;
    u.Update( q, beta ) ;
    p.Update( beta, q ) ;
    p.Update( beta, u ) ;
  }
  return HBEM_ITERATION_LIMIT_EXCEEDED ;
}




int main( int argc, const char *argv[] )
{
  using namespace std ;
  Vector x, y, b ;
  int state = Solve( x ) ;
  printf( "\n#I -- Return value: %i\n\n", state ) ;
  AssembleRHS( b ) ;
  y.Resize( SIZE + 1 ) ;
  ComputeProduct( y, x ) ;
  y -= b ;
  for ( int i = 0 ; i <= SIZE ; i ++ )
  {
    double t = ( 1.0 * i ) / SIZE ;
    printf( "%f  %f  %e\n", t, x(i), y(i) ) ;
  }
  printf( "\n#I -- Test result: %e\n", y.Norm() ) ;
  return state ;
}
