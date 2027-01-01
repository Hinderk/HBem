
#include <iostream>
#include <cstring>
#include <fstream>

#include "defines.h"
#include "domaindata.h"
#include "meshdata.h"



int main( int argc, const char *argv[] )
{
  using namespace HBEM ;
  using namespace std ;
  if ( argc < 2 )  return -1 ;
  DomainData BEMData ;
  BEMData.ChangeLogLevel( 16 ) ;
  BEMData.Search( "." ) ; 
  BEMData.Start() ;
  BEMData.Load( "../../../modules" ) ;
  int error = BEMData.Read( argv[1] ) ;
  if ( error )
  {
    printf( "#\nE Failed to read domain data ...\n" ) ;
    return error ;
  }
  BEMData.Stop() ;
  MeshData M0 ;
  error = BEMData.CreateMesh( M0, 0.25 ) ;
  if ( error > 0 )
  {
    printf( "\n#E Mesh data inconsistent ...\n" ) ;
    return error ;
  }
  M0.AssignDOFIndices() ;
  Matrix A ;
  Vector g, f, x ;
  error = M0.Assemble( A, g ) ;
  if ( error > 0 )
  {
    printf( "\n#E Memory allocation problems ...\n" ) ;
    return error ;
  }
  M0.AssembleRHS( f ) ;
  g -= f ;
  printf( "\n\n#I Error - right hand side: %f\n", g.Norm() ) ;
  const int nmax = A.Size() ;
  Vector t( nmax ) ;
  double pmax = -1.0 ;
  double tmax = -1.0 ;
  for ( int n = 0 ; n < nmax ; n ++ )
  {
    t( n ) = 1.0 ;
    g = A * t ;
    M0.ComputeProduct( f, t ) ;
    g -= f ;
    pmax = std::max( pmax, g.Norm() ) ;
    g = t * A ;
    M0.ComputeTransposed( f, t ) ;
    g -= f ;
    tmax = std::max( tmax, g.Norm() ) ;
    t( n ) = 0.0 ;
  }
  printf( "#I Error A * v : %f\n", pmax ) ;
  printf( "#I Error v * A : %f\n\n", tmax ) ;
  return 1e-10 < pmax + tmax ;
}
