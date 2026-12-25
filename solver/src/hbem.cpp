
#include <stdlib.h>
#include <memory>
#include <iostream>

#include "domaindata.h"
#include "stopwatch.h"
#include "defines.h"
#include "meshdata.h"
#include "matrix.h"
#include "vector.h"
#include "cmdline/optionparser.h"

using namespace HBEM ;



// Solve the problem once more with panels twice as long & compare the result
// to the area data "Area" computed from the mesh "M0". The deviation is a
// measure of the error caused by the finite size of the panels. The matrix "A"
// is overwritten in order to avoid another allocation of memory.

static int EstimateAccuracy( DomainData &BEMData, const MeshData &M0,
                             const AreaData &Area, double panelsize,
                             double width, Matrix &A, Deviation &D )
{
  MeshData M1 ;
  const int Level = BEMData.ChangeLogLevel( HBEM_NO_WARNING_MESSAGES ) ;
  int error = BEMData.CreateMesh( M1, 2.0 * panelsize ) ;
  BEMData.ChangeLogLevel( Level ) ;
  if ( error )  return error ;

  // Each edge is made up of two panels at least. Hence, the number of panels
  // may hardly change if the mesh is very coarse already.

  if ( 3 * M1.PanelCount() > 2 * M0.PanelCount() )
    return HBEM_INSUFFICIENT_AREADATA ;
  Vector x ;
  error = HBEM_NO_CONVERGENCE ;
  if ( M1.PanelCount() > HBEM_DENSE_LIMIT )
  {
    SolverData S ;
    error = M1.SolveCompressed( x, S ) ;
  }
  if ( error == HBEM_NO_CONVERGENCE && M1.PanelCount() <= HBEM_DENSE_MAXIMUM )
  {
    Vector y, f ;
    error = M1.Assemble( A, f ) ;
    if ( error )  return error ;
    error = A.Solve( y, f ) ;
    if ( error )  return error ;
    M1.Expand( x, y ) ;
  }
  if ( error )  return error ;
  AreaData Coarse( width, width ) ;
  error = M1.ComputeAreaData( Coarse, x ) ;
  return error ? error : Area.Compare( Coarse, D ) ;
}



int main( int argc, const char *argv[] )
{
  StopWatch T0 ;
  T0.Start() ;
  std::shared_ptr<OptionParser> Opts( CreateOptionParser( argc, argv ) ) ;
  int LOGLVL = Opts -> AddOption( 16, "-v", "--verbosity", "level" ) ;
  int OUTPUT = Opts -> AddOption( "", "-d", "--domain", "file" ) ;
  int VOLUME = Opts -> AddOption( "result.dat", "-o", "--output", "file" ) ;
  int INPUT = Opts -> AddOption( "", "-i", "--input", "file" ) ;
  int LOGFILE = Opts -> AddOption( "", "-l", "--log", "file" ) ;
  int PLUGIN = Opts -> AddOption( "", "-m", "--modulepath", "path" ) ;
  int SEARCH = Opts -> AddOption( ".", "-s", "--searchpath", "path" ) ;
  int MESH = Opts -> AddOption( double( 0.05 ), "-w", "--meshsize", "width" ) ;
  int WIDTH = Opts -> AddOption( double( 0.01 ), "-p", "--panelsize", "length" ) ;
  int MODULE = Opts -> AddOption( false, "-u", "--usemodules" ) ;
  int USAGE = Opts -> AddOption( false, "-?", "--help" ) ;
  Opts -> UseDefault( LOGLVL, true ) ;
  Opts -> UseDefault( VOLUME, true ) ;
  Opts -> UseDefault( MESH, true ) ;
  Opts -> UseDefault( WIDTH, true ) ;
  Opts -> UseDefault( SEARCH, true ) ;
  int State = Opts -> Parse() ;
  OptionValue Opt ;
  if ( State || Opts -> QueryOption( Opt, USAGE ) )
  {
    char Buffer[ 512 ], Output[ 512 ] ;
    Opts -> Usage( Buffer, 512 ) ;
    Opts -> Prettify( Output, Buffer, 512 ) ;
    fprintf( stdout, "%s\n", Output ) ;
    return 0 ;
  }
  Opts -> QueryOption( Opt, LOGLVL ) ;
  FILE *Out = NULL ;
  DomainData BEMData ;
  BEMData.ChangeLogLevel( Opt ) ;
  if ( Opts -> QueryOption( Opt, LOGFILE ) )
  {
    Out = fopen( Opt, "a+" ) ;
    BEMData.SetLog( Out ) ;
  }
  FILE *Log = Out ? Out : stdout ;
  int counter = Opts -> QueryOption( Opt, INPUT ) ;
  if ( counter < 1 )
  {
    fprintf( Log, "#E No domain files specified -- Aborting.\n" ) ;
    if ( Out )  fclose( Out ) ;
    return HBEM_NO_INPUT_FILES_SPECIFIED ;
  }
  BEMData.Start() ;
  std::string ModulePath ;
  counter = Opts -> QueryOption( Opt, PLUGIN ) ;
  while ( counter > 0 )
  {
    ModulePath += ":" ;
    ModulePath += (const char *) Opt ;
    counter = Opts -> NextOption( Opt ) ;
  }
  if ( Opts -> QueryOption( Opt, MODULE ) )
    BEMData.Load( ModulePath.c_str() ) ;
  counter = Opts -> QueryOption( Opt, SEARCH ) ;
  while ( counter > 0 )
  {
    int error = BEMData.Search( Opt ) ;
    if ( error > 0 )
    {
      fprintf( Log, "\n#E Search path too long -- Aborting." ) ;
      if ( Out )  fclose( Out ) ;
      return error ;
    }
    counter = Opts -> NextOption( Opt ) ;
  }
  counter = Opts -> QueryOption( Opt, INPUT ) ;
  while ( counter > 0 )
  {
    int error = BEMData.Read( Opt ) ;
    if ( error > 0 )
    {
      fprintf( Log, "\n#E Failed to parse domain data -- Aborting." ) ;
      if ( Out )  fclose( Out ) ;
      return error ;
    }
    counter = Opts -> NextOption( Opt ) ;
  }
  BEMData.Stop() ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  Opts -> QueryOption( Opt, WIDTH ) ;
  const double panelsize = Opt ;
  MeshData M0 ;
  fprintf( Log, "\n\n#I Creating the surface mesh ..." ) ;
  int error = BEMData.CreateMesh( M0, panelsize ) ;
  if ( error > 0 )
  {
    if ( error == HBEM_SIZE_LIMIT_EXCEEDED )
      fprintf( Log, "\n#E Too many panels, increase their size -- Aborting." ) ;
    else
      fprintf( Log, "\n#E Mesh data inconsistent -- Aborting." ) ;
    if ( Out )  fclose( Out ) ;
    return error ;
  }
  fprintf( Log, "\n#I Mesh creation successful." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  Matrix A ;
  Vector x, y, f ;
  bool solved = false ;
  if ( M0.PanelCount() > HBEM_DENSE_LIMIT )
  {
    const uint64_t count = M0.PanelCount() ;
    const double dense = 8e-9 * count * count ;
    SolverData S ;
    fprintf( Log, "\n\n#I Solving the compressed BEM equations ..." ) ;
    fflush( Log ) ;
    error = M0.SolveCompressed( x, S ) ;
    solved = error == 0 ;
    if ( solved || error == HBEM_NO_CONVERGENCE )
    {
      fprintf( Log, "\n#I -- Number of panels:  %i", (int) count ) ;
      fprintf( Log, "\n#I -- Matrix storage:  %.3g GB", 1e-9 * S.storage ) ;
      fprintf( Log, "  (uncompressed: %.3g GB)", dense ) ;
      fprintf( Log, "\n#I -- Iterations:  %i", S.steps ) ;
      fprintf( Log, "\n#I -- Residual:  %.2g", S.residual ) ;
    }
    if ( solved )
      fprintf( Log, "\n#I Linear BEM equations solved." ) ;
    else if ( error == HBEM_NO_CONVERGENCE && count <= HBEM_DENSE_MAXIMUM )
      fprintf( Log, "\n#A No convergence -- Using the LR factorisation." ) ;
    else
    {
      if ( error == HBEM_COLLOCATION_MATRIX_BROKEN )
        fprintf( Log, "\n#E Boundary conditions inconsistent -- Aborting." ) ;
      else
        fprintf( Log, "\n#E Linear BEM equations unsolvable -- Aborting." ) ;
      if ( Out )  fclose( Out ) ;
      return error ;
    }
    fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
    T0.Stop() ;
    T0.Continue() ;
  }
  if ( !solved )
  {
    fprintf( Log, "\n\n#I Assembling the BEM matrix ..." ) ;
    error = M0.Assemble( A, f ) ;
    if ( error > 0 )
    {
      if ( error == HBEM_COLLOCATION_MATRIX_BROKEN )
        fprintf( Log, "\n#E Boundary conditions inconsistent -- Aborting." ) ;
      else
        fprintf( Log, "\n#E Memory allocation problems -- Aborting." ) ;
      if ( Out )  fclose( Out ) ;
      return error ;
    }
    fprintf( Log, "\n#I Matrix assembly successful." ) ;
    fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
    T0.Stop() ;
    T0.Continue() ;
    fprintf( Log, "\n\n#I Computing the LR factorisation ..." ) ;
    error = A.Solve( y, f ) ;
    if ( error > 0 )
    {
      fprintf( Log, "\n#E Linear BEM equations unsolvable -- Aborting." ) ;
      if ( Out )  fclose( Out ) ;
      return error ;
    }
    M0.Expand( x, y ) ;
    fprintf( Log, "\n#I Factorisation complete." ) ;
    fprintf( Log, "\n#I Linear BEM equations solved." ) ;
    fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
    T0.Stop() ;
    T0.Continue() ;
  }
  fprintf( Log, "\n\n#I Recovering volume data ..." ) ;
  Opts -> QueryOption( Opt, MESH ) ;
  const double width = Opt ;
  fprintf( Log, "\n#I -- Mesh width: %g", width ) ;
  AreaData Area( width, width ) ;
  error = M0.ComputeAreaData( Area, x ) ;
  fprintf( Log, "\n#I Volume data reconstructed." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  fprintf( Log, "\n\n#I Storing the numerical results ..." ) ;
  Opts -> QueryOption( Opt, VOLUME ) ;
  fprintf( Log, "\n#I -- File name: %s", (const char *) Opt ) ;
  Area.Write( Opt, GNUPLOT ) ;
  fprintf( Log, "\n#I Output file created." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  fprintf( Log, "\n\n#I Estimating the accuracy ..." ) ;
  fflush( Log ) ;
  Deviation D ;
  error = EstimateAccuracy( BEMData, M0, Area, panelsize, width, A, D ) ;
  if ( error )
    fprintf( Log, "\n#A -- No estimate available, error code: %i", error ) ;
  else
  {
    fprintf( Log, "\n#I -- Deviation from the solution for" ) ;
    fprintf( Log, " panel size %g:", 2.0 * panelsize ) ;
    fprintf( Log, "\n#I -- -- Mean:     %.2g", D.mean ) ;
    fprintf( Log, "\n#I -- -- Maximum:  %.2g", D.maximum ) ;
    fprintf( Log, "  at (%g,%g)", D.x, D.y ) ;
  }
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  fprintf( Log, "\n\n#I Total elapsed time: %i ms\n", T0.RealTime()/1000 ) ;
  if ( Opts -> QueryOption( Opt, OUTPUT ) )  BEMData.Write( Opt ) ;
  if ( Out )  fclose( Out ) ;
  return 0 ;
}
