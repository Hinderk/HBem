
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



int main( int argc, const char *argv[] )
{
  constexpr double msize = 0.05 ;   // default mesh size for data output
  constexpr double psize = 0.01 ;   // largest admissible panel size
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
  int MESH = Opts -> AddOption( msize, "-w", "--meshsize", "width" ) ;
  int WIDTH = Opts -> AddOption( psize, "-p", "--panelsize", "length" ) ;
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
      fprintf( Log, "\n#E Search path too long -- Aborting.\n" ) ;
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
      fprintf( Log, "\n#E Failed to parse domain data -- Aborting.\n" ) ;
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
  MeshData M0 ;
  fprintf( Log, "\n\n#I Creating the surface mesh ..." ) ;
  int error = BEMData.CreateMesh( M0, Opt ) ;
  if ( error > 0 )
  {
    fprintf( Log, "\n#E Mesh data inconsistent -- Aborting.\n" ) ;
    if ( Out )  fclose( Out ) ;
    return error ;
  }
  fprintf( Log, "\n#I Mesh creation successful." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  fprintf( Log, "\n\n#I Assembling the BEM preconditioner ..." ) ;
  M0.AssignDOFIndices() ;
  Matrix A ;
  Vector b ;
//  error = M0.Assemble( A, b ) ;
  error = M0.AssembleRHS( b ) ;
  if ( error > 0 )
  {
    fprintf( Log, "\n#E Memory allocation problems -- Aborting.\n" ) ;
    if ( Out )  fclose( Out ) ;
    return error ;
  }
  fprintf( Log, "\n#I Matrix assembly successful." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  fprintf( Log, "\n\n#I Computing its LR factorisation ..." ) ;
//  error = A.Factorise() ;
  if ( error > 0 )
  {
    fprintf( Log, "\n#E LR factorisation has failed -- Aborting." ) ;
    if ( Out )  fclose( Out ) ;
    return error ;
  }
  fprintf( Log, "\n#I Factorisation complete." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  fprintf( Log, "\n\n#I Using BiCG to solve the BEM equations ..." ) ;
  Vector x( b.Size() ) ;
  error = M0.Solve( x, A, b ) ;
  if ( error > 0 )
  {
//    fprintf( Log, "\n#E Iteration limit exceeded -- Aborting.\n" ) ;
    fprintf( Log, "\n#E Breakdown of BiCG iteration -- Aborting.\n" ) ;
    if ( Out )  fclose( Out ) ;
    return error ;
  }
  fprintf( Log, "\n#I Linear BEM equations solved." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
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
  fprintf( Log, "\n\n#I Total elapsed time: %i ms\n", T0.RealTime()/1000 ) ;
  if ( Opts -> QueryOption( Opt, OUTPUT ) )  BEMData.Write( Opt ) ;
  if ( Out )  fclose( Out ) ;
  return 0 ;
}
