
#include <iostream>
#include <cstring>
#include <vector>
#include <algorithm>
#include <stdint.h>
#include <math.h>
#include <float.h>

using namespace std ;


static int BitCount = 0 ;

static uint64_t xmax = 0 ;
static uint64_t ymax = 0 ;



uint64_t LowerZLimit( uint64_t Z, uint64_t L, bool odd )
{
  constexpr uint64_t emask = 0xAAAAAAAAAAAAAAAA ;
  constexpr uint64_t omask = 0x5555555555555555 ;
  uint64_t mask = odd ? omask : emask ;
  mask &= L - 1 ;
  return ( Z & ( ~ L ) ) | mask ;
}



uint64_t UpperZLimit( uint64_t Z, uint64_t L, bool odd )
{
  constexpr uint64_t emask = 0xAAAAAAAAAAAAAAAA ;
  constexpr uint64_t omask = 0x5555555555555555 ;
  uint64_t mask = odd ? omask : emask ;
  mask &= L - 1 ;
  return ( Z & ( ~ mask ) ) | L ;
}



uint64_t ZKey( uint32_t X, uint32_t Y ) 
{
  uint64_t key = 0 ;
  for ( uint32_t L = 0x1 << BitCount ; L ; L >>= 1 )
  {
    key <<= 1 ;
    key += ( L <= X ) ;
    X &= L - 1 ;
    key <<= 1 ;
    key += ( L <= Y ) ;
    Y &= L - 1 ;
  }
  return key ;
}



uint64_t Zup( uint64_t Z, uint64_t R )
{
  constexpr uint64_t emask = 0xAAAAAAAAAAAAAAAA ;
  constexpr uint64_t omask = 0x5555555555555555 ;
  uint64_t x = Z | omask ;
  uint64_t y = Z | emask ;
  const uint64_t ry = R & omask ;
  const uint64_t rx = ry << 1 ;
  x = emask & ( x + rx ) ;
  y = omask & ( y + ry ) ;
  x = x < xmax ? x : xmax ;
  y = y < ymax ? y : ymax ;
  return x | y ;
}



uint64_t Zdown( uint64_t Z, uint64_t R )
{ 
  constexpr uint64_t emask = 0xAAAAAAAAAAAAAAAA ;
  constexpr uint64_t omask = 0x5555555555555555 ;
  uint64_t x = Z & emask ;
  uint64_t y = Z & omask ;
  const uint64_t ry = R & omask ;
  const uint64_t rx = ry << 1 ;
  x = x < rx ? rx : x ;
  y = y < ry ? ry : y ;
  x = emask & ( x - rx ) ;
  y = omask & ( y - ry ) ;
  return x | y ;
}



uint64_t Zmin( uint64_t ZL, uint64_t ZH, uint64_t Z0 )
{
  uint64_t zmin = ZL ;
  uint64_t L = 0x1 << 2 * BitCount - 1 ;
  for ( int n = 0 ; L ; L >>= 1, n ++ )
  {
    const int zstate = ( Z0 & L ? 0b100 : 0b000 )
                     | ( ZL & L ? 0b010 : 0b000 )
                     | ( ZH & L ? 0b001 : 0b000 ) ;
    switch ( zstate )
    {
      case 0b000:
        break ;
      case 0b001:
        zmin = UpperZLimit( ZL, L, n & 0x1 ) ;
        ZH = LowerZLimit( ZH, L, n & 0x1 ) ;
        break ;
      case 0b011:
        return ZL ;
      case 0b100:
        return zmin ;
      case 0b101:
        ZL = UpperZLimit( ZL, L, n & 0x1 ) ;
      case 0b111:
        break ;
      default:
        printf( "\n#A ZMIN: state error: ZL, ZH, Z0: " ) ;
        printf( "%li, %li, %li", ZL, ZH, Z0 ) ;
        break ;
    }
  }
  return zmin ;
}



uint64_t Zmax( uint64_t ZL, uint64_t ZH, uint64_t Z0 )
{
  uint64_t zmax = ZH ;
  uint64_t L = 0x1 << 2 * BitCount - 1 ;
  for ( int n = 0 ; L ; L >>= 1, n ++ )
  {
    const int zstate = ( Z0 & L ? 0b100 : 0b000 )
                     | ( ZL & L ? 0b010 : 0b000 )
                     | ( ZH & L ? 0b001 : 0b000 ) ;
    switch ( zstate )
    {
      case 0b000:
        break ;
      case 0b001:
        ZH = LowerZLimit( ZH, L, n & 0x1 ) ;
        break ;
      case 0b011:
        if ( n < 1 )
        {
          printf( "\n#A ZMAX: Z0 < ZL -- " ) ;
          printf( "%li, %li, %li", ZL, ZH, Z0 ) ;
        }
        return zmax ;
      case 0b100:
        return ZH ;
      case 0b101:
        zmax = LowerZLimit( ZH, L, n & 0x1 ) ;
        ZL = UpperZLimit( ZL, L, n & 0x1 ) ;
      case 0b111:
        break ;
      default:
        printf( "\n#A ZMAX: state error: ZL, ZH, Z0: " ) ;
        printf( "%li, %li, %li", ZL, ZH, Z0 ) ;
        break ;
    }
  }
  return zmax ;
}



void Zsplit( uint32_t &x, uint32_t &y, uint64_t key )
{
  uint64_t L = 0x1 << 2 * BitCount - 1 ;
  x = 0 ;
  y = 0 ;
  while ( L )
  {
    x <<= 1 ;
    x |= key & L ? 0x1 : 0x0 ;
    L >>= 1 ;
    y <<= 1 ;
    y |= key & L ? 0x1 : 0x0 ;
    L >>= 1 ;
  }
}



uint32_t Zdist( uint64_t za, uint64_t zo )
{
  constexpr uint64_t emask = 0xAAAAAAAAAAAAAAAA ;
  constexpr uint64_t omask = 0x5555555555555555 ;
  const uint64_t xa = za & emask ;
  const uint64_t ya = za & omask ;
  const uint64_t xo = zo & emask ;
  const uint64_t yo = zo & omask ;
  uint64_t dx = xa < xo ? xo - xa : xa - xo ; 
  uint64_t dy = ya < yo ? yo - ya : ya - yo ; 
  dx &= emask ;
  dy &= omask ;
  return max( dx >> 1, dy ) ;
}



void SetBitCount( uint32_t nx ) 
{
  constexpr uint64_t emask = 0xAAAAAAAAAAAAAAAA ;
  constexpr uint64_t omask = 0x5555555555555555 ;
  BitCount = log2( nx ) ;
//  const uint64_t zmax = ZKey( nx, nx ) ;
  const uint64_t zmax = ( 0x1 << 2 * BitCount ) - 1 ;
  xmax = zmax & emask ;
  ymax = zmax & omask ;
}



int main( int argc, const char *argv[] )
{
  constexpr int SIZE = 512 ;
  using namespace std ;
  uint32_t x, y ;
  uint64_t lokey[ 64 ] = { 0 } ;
  uint64_t hikey[ 64 ] = { 0 } ; 
  uint32_t lopos[ 64 ] = { 0 } ;
  uint32_t hipos[ 64 ] = { 0 } ;
  vector< uint64_t > point ;

  SetBitCount( SIZE ) ;
  uint32_t L = ( 0x1 << BitCount ) - 1 ; 
  for ( int i = 0 ; i < 10 * SIZE ; i ++ )
  {
    x = rand() % SIZE ; 
    y = rand() % SIZE ; 
    point.push_back( ZKey( x, y ) ) ;
//    point.push_back( ZKey( x, y ) ) ;
    point.push_back( ZKey( x, y ) ) ;
  }
  sort( point.begin(), point.end() ) ;

  const uint64_t ZR = ZKey( 0, 10 ) ;
  const uint64_t ZP = ZKey( 64, 56 ) ; 

  int pos = 0 ;
  for ( uint64_t K : point )
  {
    Zsplit( x, y, K ) ;
    uint64_t delta = Zdist( ZP, K ) ;
    if ( delta <= ZR )
    {
      printf( "# point (x,y) : (%i,%i) - %i", x, y, pos ) ;
      printf( "  --  %li\n", K ) ;
    }
    pos ++ ;
  }

  const uint64_t ZL0 = ZKey( 54, 46 ) ;
  const uint64_t ZH0 = ZKey( 74, 66 ) ;

  int sp = 1 ;
  lokey[ 0 ] = ZL0 ;
  hikey[ 0 ] = ZH0 ;
  lopos[ 0 ] = 0 ;
  hipos[ 0 ] = point.size() ;
  while ( sp -- )
  {
    uint32_t n = lopos[ sp ] ;  
    uint32_t N = hipos[ sp ] ;

    printf( "\n# -- -- searching: %i - %i", n, N ) ;

    if ( N < 8 + n )
    {
      for ( ; n < N ; n ++ )
      {
        uint64_t Q = point[ n ] ;
        if ( Zdist( ZP, Q ) <= ZR )
        {
          Zsplit( x, y, Q ) ;
          printf( "\n# -- found : (%i,%i) - %i", x, y, n ) ;
        }
      }
    }
    else
    {
      uint32_t m = ( n + N ) >> 1 ;
      uint64_t Z0 = point[ m ] ;

      printf( "  --  Z0 : %li - %i", Z0, m ) ;

      uint64_t ZL = lokey[ sp ] ;
      uint64_t ZH = hikey[ sp ] ;
      while ( m > n && point[ m - 1 ] == Z0 )
      {
        m -- ;
        printf( " - 1" ) ;
      }
      if ( Z0 < ZL )
      {
        printf( "  >>  ZL : %li", ZL ) ;
        lopos[ sp ++ ] = m ;
      }
      else if ( ZH < Z0 )
      {
        printf( "  <<  ZH : %li", ZH ) ;
        hipos[ sp ++ ] = m ;
      }
      else
      {
        if ( Zdist( ZP, Z0 ) <= ZR )
        {
          hipos[ sp ] = m ;
          hikey[ sp ++ ] = Z0 ;
          for ( uint64_t Q = Z0 ; m < N && Q == Z0 ; Q = point[ ++ m] )
          {
            Zsplit( x, y, Q ) ;
            printf( "\n# +- found : (%i,%i) - %i", x, y, m ) ;
          }
          lokey[ sp ] = Z0 ;
          hikey[ sp ] = ZH ;
          lopos[ sp ] = m ;
          hipos[ sp ++ ] = N ;
        }
        else    // The key Z0 is outside the search area ...
        {
          uint64_t zmax = Zmax( ZL0, ZH0, Z0 ) ;
          uint64_t zmin = Zmin( ZL0, ZH0, Z0 ) ;
          printf( "  --  ZMAX: %li", zmax ) ; 
          hipos[ sp ] = m ;
          hikey[ sp ++ ] = Zmax( ZL0, ZH0, Z0 ) ;
          printf( "  --  ZMIN: %li", zmin ) ; 
          lokey[ sp ] = Zmin( ZL0, ZH0, Z0 ) ;
          hikey[ sp ] = ZH ;
          while ( m < N && point[ ++ m ] == Z0 ) ;
          lopos[ sp ] = m ;
          hipos[ sp ++ ] = N ;
        }
      }
    }
  }
  printf( "\n\n" ) ;
  return 0 ;
}
