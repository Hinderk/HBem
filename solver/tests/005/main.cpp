
#include <stdio.h>
#include <math.h>
#include <algorithm>

#include "defines.h"
#include "domaindata.h"
#include "meshdata.h"
#include "matrix.h"
#include "vector.h"



// Solve the BEM equations twice: The compressed matrix must yield the same
// potential & normal derivative for each panel as the dense matrix.

int main( int argc, const char *argv[] )
{
  using namespace HBEM ;
  if ( argc < 2 )  return -1 ;
  DomainData DD ;
  MeshData M0 ;
  if ( DD.Read( argv[ 1 ] ) || DD.CreateMesh( M0, 0.05 ) )  return -1 ;
  Matrix A ;
  Vector x, y, f, z ;
  if ( M0.Assemble( A, f ) || A.Solve( y, f ) )  return -1 ;
  M0.Expand( x, y ) ;
  SolverData S ;
  const int state = M0.SolveCompressed( z, S ) ;
  printf( "\n Return value: %i", state ) ;
  if ( state )  return state ;
  const uint64_t count = M0.PanelCount() ;
  printf( "\n Panels: %i, iterations: %i", (int) count, S.steps ) ;
  printf( "\n Storage: %g MB", 1e-6 * S.storage ) ;
  int result = S.storage > 4 * count * count ;    // Less than half the size?
  for ( int k = 0 ; k < 2 ; k ++ )
  {
    double size = 0.0 ;
    double error = 0.0 ;
    for ( uint64_t n = k ; n < 2 * count ; n += 2 )
    {
      size = std::max( size, fabs( x( n ) ) ) ;
      error = std::max( error, fabs( x( n ) - z( n ) ) ) ;
    }
    printf( "\n %s: ", k ? "Normal derivative" : "Potential" ) ;
    printf( "Relative error %g", error / size ) ;
    result += !( error < 1e-6 * size ) ;
  }
  printf( "\n Test Result: %s ...\n", result ? "NOK" : "OK" ) ;
  return result ;
}
