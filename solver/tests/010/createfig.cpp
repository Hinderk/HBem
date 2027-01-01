
#include <stdint.h>
#include <stdio.h>
#include <limits.h>


struct Key {

  uint32_t x ;
  uint32_t y ;

} ;


bool Contained( Key ZL, Key ZH, Key Z )
{
  if ( Z.x < ZL.x || ZH.x < Z.x )  return false ;
  if ( Z.y < ZL.y || ZH.y < Z.y )  return false ;
  return true ;
}


static uint32_t ZKey( Key Z )
{
  uint64_t key = 0 ;
  for ( uint32_t L = 0x1 << 6 ; L ; L >>= 1 )
  {
    key <<= 1 ;
    key += ( L <= Z.y ) ;
    Z.y &= L - 1 ;
    key <<= 1 ;
    key += ( L <= Z.x ) ;
    Z.x &= L - 1 ;
  }
  return key ;
}


void PrintBox( FILE *Out, int lvl, Key Z, Key ZL, Key ZH, int zlvl )
{
  const int L[] = { 9, 99, 999, 9999, 99999, INT_MAX } ;
  int l = 10 + 5 * lvl ;
  int scale = 0x1 << lvl ;
  float f = 32.0 * scale ;
  int x0 = 3600 * ( Z.x >> lvl ) ;
  int y0 = 3600 * ( ( 127 - Z.y ) >> lvl ) ;
  int xt = scale * ( x0 + 2700 ) ;
  int yt = scale * ( y0 + 2850 ) ;
  const int z = ZKey( Z ) ;
  int c = 31, w = 0 ;
  const bool area = Contained( ZL, ZH, Z ) ; 
  if ( lvl > 0 )
  {
    int imax = 0x1 << lvl ;
    for ( int i = 0 ; i < imax ; i ++ )
    {
      for ( int j = 0 ; j < imax ; j++ )
      {
        int zt = ZKey( { Z.x + i, Z.y + j } ) ;
	c = zlvl < zt ? 7 : c ;
      }
    }
  }
  else if ( z < zlvl )
  {
    c = area ? 25 : 31 ;
    l = area ? 5 : l ;
  }
  else if ( z == zlvl )
  {
    l = 5 ;
    c = 4 ;
  }
  else
  {
    c = area ? 26 : 7 ;
    l = area ? 5 : l ;
  }
  int h = 450 * scale ;
  while ( z > L[ w ++ ] ) ;
  w *= 315 * scale ;
  fprintf( Out, "4 1 0 %i -1 14 %f 0.0000 4 %i %i", l, f, h, w ) ;
  fprintf( Out, " %i %i %i\\001\n", xt, yt, z ) ;
  f = 24.0 * scale ;
  h = 345 * scale ;
  w = 0 ;
  while ( Z.x > L[ w ++ ] ) ;
  w *= 240 * scale ;
  xt = scale * ( x0 + 645 ) ;
  yt = scale * ( y0 + 1920 ) ;
  fprintf( Out, "4 0 0 %i -1 15 %f 0.0000 4 %i %i", l, f, h, w ) ;
  fprintf( Out, " %i %i %i\\001\n", xt, yt, Z.x ) ;
  w = 0 ;
  while ( Z.y > L[ w ++ ] ) ;
  w *= 240 * scale ;
  xt = scale * ( x0 + 1800 ) ;
  yt = scale * ( y0 + 580 ) ;
  fprintf( Out, "4 0 0 %i -1 15 %f 0.0000 4 %i %i", l, f, h, w ) ;
  fprintf( Out, " %i %i %i\\001\n", xt, yt, Z.y ) ;
  x0 *= scale ;
  y0 *= scale ;
  w = 3600 * scale ;
  fprintf( Out, "2 2 0 1 0 %i %i -1 20 0.000 0 0 -1 0 0 5\n", c, ++ l ) ;
  fprintf( Out, "        %i %i ", x0, y0 ) ;
  fprintf( Out, "%i %i ", x0 + w, y0 ) ;
  fprintf( Out, "%i %i ", x0 + w, y0 + w ) ;
  fprintf( Out, "%i %i ", x0, y0 + w ) ;
  fprintf( Out, "%i %i\n", x0, y0 ) ;
}



void CreateFig( const char *Name, Key ZL, Key ZH, Key Z0 )
{
  const uint32_t zlvl = ZKey( Z0 ) ;
  FILE *Out = fopen( Name, "w" ) ;
  fprintf( Out, "#FIG 3.2  Produced by hbem-010\n" ) ; 
  fprintf( Out, "#encoding: UTF-8\n" ) ;
  fprintf( Out, "Landscape\nCenter\nMetric\nA0\n" ) ;
  fprintf( Out, "100.00\nSingle\n-2\n1200 2\n" ) ;
  const int L[] = { 9, 99, 999, 9999, 99999, INT_MAX } ;
  for ( int l = 0 ; l < 7 ; l ++ )
  {
    int nmax = 128 >> l ;
    for ( int n = 0 ; n < nmax ; n ++ )
    {
      uint32_t x = n << l ;
      for ( int m = 0 ; m < nmax ; m ++ )
      {
        uint32_t y = ( nmax - m - 1 ) << l ;
        PrintBox( Out, l, { x, y }, ZL, ZH, zlvl ) ;
      }
    }
  }
  fclose( Out ) ;
}
