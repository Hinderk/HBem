
#include "areadata.h"
#include "defines.h"

#include <float.h>
#include <time.h>
#include <cmath>
#include <iomanip>
#include <fstream>




AreaData::AreaData( void ) :

  name() ,
  rows( 0 ) ,
  columns( 0 ) ,
  xa( + DBL_MAX ) ,
  xo( - DBL_MAX ) ,
  ya( + DBL_MAX ) ,
  yo( - DBL_MAX ) ,
  dx( 0.0 ) ,
  dy( 0.0 ) ,
  potential( NULL ) ,
  domain( NULL ) {}



AreaData::AreaData( double MeshWidth, double MeshHeight ) :

  name() ,
  rows( 0 ) ,
  columns( 0 ) ,
  xa( + DBL_MAX ) ,
  xo( - DBL_MAX ) ,
  ya( + DBL_MAX ) ,
  yo( - DBL_MAX ) ,
  dx( MeshWidth ) ,
  dy( MeshHeight ) ,
  potential( NULL ) ,
  domain( NULL ) {}



AreaData::~AreaData( void )
{
  if ( domain )
  {
    delete[] potential ;
    delete[] domain ;
  }
}



void AreaData::SetCorner( double xval, double yval )
{
  xa = xval < xa ? xval : xa ;
  xo = xval > xo ? xval : xo ;
  ya = yval < ya ? yval : ya ;
  yo = yval > yo ? yval : yo ;
}



// Both sets of data must have been computed for the same grid. Any points
// outside of the domains are ignored.

int AreaData::Compare( const AreaData &A0, Deviation &D ) const
{
  if ( rows != A0.rows || columns != A0.columns )
    return HBEM_INSUFFICIENT_AREADATA ;
  D = { 0.0, 0.0, xa, ya } ;
  uint64_t count = 0 ;
  for ( uint32_t n = 0 ; n < columns ; n ++ )
  {
    for ( uint32_t m = 0 ; m < rows ; m ++ )
    {
      const uint64_t k = (uint64_t) n * rows + m ;
      const double delta = fabs( potential[ k ] - A0.potential[ k ] ) ;
      if ( !std::isfinite( delta ) )  continue ;
      count ++ ;
      D.mean += delta ;
      if ( delta > D.maximum )
      {
        D.maximum = delta ;
        D.x = xa + n * dx ;
        D.y = ya + m * dy ;
      }
    }
  }
  if ( count == 0 )  return HBEM_INSUFFICIENT_AREADATA ;
  D.mean /= count ;
  return 0 ;
}



int AreaData::Write( const char *File, PlotMode Mode ) const
{
  switch( Mode )
  {
    case VISIT:
      return WriteVisit( File ) ;
    case GNUPLOT:
      return WriteGnuplot( File ) ;
    default: ;
  }
  return HBEM_UNKNOWN_OUTPUT_FORMAT ;
}



int AreaData::WriteGnuplot( const char *File ) const
{
  time_t utc = time( NULL ) ;
  struct tm *gm = gmtime( &utc ) ;
  char Time[ 128 ] ;
  strftime( Time, 128, "%x -- %T", gm ) ;
  FILE *Out = fopen( File, "w" ) ;
  if ( Out )
  {
    fprintf( Out, "#.type:\n# hbem-area-data\n#.format:\n" ) ;
    fprintf( Out, "# %s\n#.name:", HBEM_AREA_FILE_FORMAT ) ;
    fprintf( Out, "\n# %s\n#", name.c_str() ) ;
    double xval = xa ;
    for ( uint32_t n = 0 ; n < columns ; n ++ )
    {
      double yval = ya ;
      for ( uint32_t m = 0 ; m < rows ; m ++ )
      {
        double zval = potential[ n * rows + m ] ;
        fprintf( Out, "\n%+12.8f  %+12.8f ", xval, yval ) ;
        fprintf( Out, "  %+16.12e", zval ) ;
        yval += dy ;
      }
      xval += dx ;
      fprintf( Out, "\n" ) ;
    }
    fprintf( Out, "#.end\n" ) ;
    fclose( Out ) ;
    return 0 ;
  }
  return HBEM_FAILED_TO_WRITE_FILE ;
}



int AreaData::WriteVisit( const char *File ) const
{
  uint64_t Layer = rows * columns ;
  FILE *Out = fopen( File, "w" ) ;
  if ( Out )
  {
    fprintf( Out, "x y potential\n" ) ;
    double xval = xa ;
    for ( uint32_t n = 0 ; n < columns ; n ++ )
    {
      double yval = ya ;
      for ( uint32_t m = 0 ; m < rows ; m ++ )
      {
        double zval = potential[ n * rows + m ] ;
        fprintf( Out, "%f %f %f\n", xval, yval, zval ) ;
        yval += dy ;
      }
      xval += dx ;
    }
    fclose( Out ) ;
  }
  return HBEM_FAILED_TO_WRITE_FILE ;
}
