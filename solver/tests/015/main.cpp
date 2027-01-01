
#include <math.h>

#include "defines.h"
#include "vector.h"
#include "matrix.h"

using namespace HBEM ;





int main( int argc, const char *argv[] )
{
  int len = argc < 2 ? 4 : atoi( argv[1] ) ;
  Matrix A ;
  Vector u, v( len ) ;
  A( 0, 0 ) = 1.0 ;
  A( 0, 2 ) = 5.0 ;
  A( 1, 0 ) = -2.0 ;
  A( 2, 1 ) = -3.0 ;
  A( 2, 2 ) = -4.0 ;
  A( 2, 3 ) = 1.0 ;
  A( 3, 1 ) = 6.0 ;
  for ( int r = 0 ; r < 4 ; r ++ )
  {
    printf( "\n# -- | %+i", int(A(r,0)) ) ;
    for ( int c = 1 ; c < 4 ; c ++ )  printf( "  %+i", int(A(r,c)) ) ;
    printf( " |" ) ;
  } 
  A.Compress( 1e-8 ) ;
  printf( "\n# -- Matrix vector product: A * v" ) ;
  for ( int i = 0 ; i < len ; i ++ )
  {
    v(i) = 1.0 ;
    u = A * v ;
//    v(i) = 0.0 ;
    printf( "\n# -- -- Column index: %i", i ) ;
    for ( int k = 0 ; k < 4 ; k ++ )
    {
      printf( "\n# -- -- -- %i : %+f", k, u(k) ) ;
    }
  }
  printf( "\n# -- Matrix vector product: v * A" ) ;
  v = 0 ;
  for ( int i = 0 ; i < len ; i ++ )
  {
    v(i) = 1.0 ;
    u = v * A ;
//    v(i) = 0.0 ;
    printf( "\n# -- -- Row index: %i", i ) ;
    for ( int k = 0 ; k < 4 ; k ++ )
    {
      printf( "\n# -- -- -- %i : %+f", k, u(k) ) ;
    }
  }
  printf( "\n\n" ) ;
  return 0 ;
}
