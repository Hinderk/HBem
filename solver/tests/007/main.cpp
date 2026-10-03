
#include <iostream>
#include <cstring>
#include <math.h>
#include <float.h>

#include "defines.h"
#include "matrix.h"
#include "vector.h"

using namespace std ;
using namespace HBEM ;

#define SIZE 4096






int main( int argc, const char *argv[] )
{
  using namespace std ;
  Matrix A ;
  Vector x, b ;
  b.Resize( 10 ) ;
  x = b ;
  for ( int i = 1 ; i < 11 ; i ++ )
  {
    b( i - 1 ) = 1.0 / i ;
    A( i - 1, 10 - i ) = 1.0 / i / ( 11.0 - i ) ;
  }
  int state = A.Compress( 0.0 ) ;
  printf( "\n#I -- Compress, return value: %i", state ) ;
  state = A.Factorise() ;
  printf( "\n#I -- Factorise, return value: %i", state ) ;
  state = A.Solve( x, b ) ;
  printf( "\n#I -- Solve, return value: %i\n\n", state ) ;
  for ( int i = 0 ; i < 10 ; i ++ )
  {
    printf( "%i  %e\n", i, x(i) ) ;
  }
  return state ;
}
