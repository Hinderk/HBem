
#include <iostream>
#include <cstring>
#include <vector>
#include <algorithm>
#include <stdint.h>
#include <math.h>
#include <float.h>

using namespace std ;



struct Key {

  static int BitCount ;

  uint32_t x ;
  uint32_t y ;

} ;


int Key::BitCount = 0 ;

void CreateFig( const char *Name, Key ZL, Key ZH, Key Z0 ) ;



Key LowerZLimit( Key Z, uint32_t L, bool UseX )
{
  if ( UseX )
  {
    Z.x &= ~ L ;
    Z.x |= L - 1 ;
  }
  else
  {
    Z.y &= ~ L ;
    Z.y |= L - 1 ;
  }
  return Z ;
}



Key UpperZLimit( Key Z, uint32_t L, bool UseX )
{
  if ( UseX )
  {
    Z.x &= ~ ( L - 1 ) ;
    Z.x |= L ;
  }
  else
  {
    Z.y &= ~ ( L - 1 ) ;
    Z.y |= L ;
  }
  return Z ;
}


uint64_t ZKey( Key Z ) 
{
  uint64_t key = 0 ;
  for ( uint32_t L = 0x1 << Key::BitCount ; L ; L >>= 1 )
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



Key Zmin( Key ZL, Key ZH, Key Z0 )
{
  Key ZM = Z0 ;
  uint32_t L = 0x1 << Key::BitCount - 1 ;
  for ( int n = 0 ; L ; n ++ )
  {
    const int xstate = ( Z0.x & L ? 0b100 : 0 )
                     | ( ZL.x & L ? 0b010 : 0 )
                     | ( ZH.x & L ? 0b001 : 0 ) ;
    const int ystate = ( Z0.y & L ? 0b100 : 0 )
                     | ( ZL.y & L ? 0b010 : 0 )
                     | ( ZH.y & L ? 0b001 : 0 ) ;
    const int zstate = n & 1 ? xstate : ystate ;
    printf( "\n\n# --------------- n : %02i -- %03b", n, zstate ) ;
    printf( "\n# --    L : %07b : %07b", L, L ) ;
    printf( "\n# --   Z0 : %07b : %07b", Z0.x, Z0.y ) ;
    printf( "  --  %li", ZKey( Z0 ) ) ;
    printf( "\n# --   ZL : %07b : %07b", ZL.x, ZL.y ) ;
    printf( "  --  %li", ZKey( ZL ) ) ;
    printf( "\n# --   ZH : %07b : %07b", ZH.x, ZH.y ) ;
    printf( "  --  %li", ZKey( ZH ) ) ;
    printf( "\n# -- ZMIN : %07b : %07b", ZM.x, ZM.y ) ;
    printf( "  --  %li", ZKey( ZM ) ) ;
    switch ( zstate )
    {
      case 0b000:
      case 0b111:
        break ;
      case 0b001:
	ZM = UpperZLimit( ZL, L, n & 1 ) ;
	ZH = LowerZLimit( ZH, L, n & 1 ) ;
	break ;
      case 0b011:
	return ZL ;
      case 0b100:
	return ZM ;
      case 0b101:
	ZL = UpperZLimit( ZL, L, n & 1 ) ;
	break ;
      default:
        printf( "\n# -- ERROR!" ) ;
        return ZM ;
    }
    L >>= n & 1 ;
  }
  printf( "\n# -- Z0 INSIDE SEARCH RANGE!" ) ;
  return ZM ;
}



Key Zmax( Key ZL, Key ZH, Key Z0 )
{
  Key ZM = Z0 ;
  uint32_t L = 0x1 << Key::BitCount - 1 ;
  for ( int n = 0 ; L ; n ++ )
  {
    const int xstate = ( Z0.x & L ? 0b100 : 0 )
                     | ( ZL.x & L ? 0b010 : 0 )
                     | ( ZH.x & L ? 0b001 : 0 ) ;
    const int ystate = ( Z0.y & L ? 0b100 : 0 )
                     | ( ZL.y & L ? 0b010 : 0 )
                     | ( ZH.y & L ? 0b001 : 0 ) ;
    const int zstate = n & 1 ? xstate : ystate ;
    printf( "\n\n# --------------- n : %02i -- %03b", n, zstate ) ;
    printf( "\n# --    L : %07b : %07b", L, L ) ;
    printf( "\n# --   Z0 : %07b : %07b", Z0.x, Z0.y ) ;
    printf( "  --  %li", ZKey( Z0 ) ) ;
    printf( "\n# --   ZL : %07b : %07b", ZL.x, ZL.y ) ;
    printf( "  --  %li", ZKey( ZL ) ) ;
    printf( "\n# --   ZH : %07b : %07b", ZH.x, ZH.y ) ;
    printf( "  --  %li", ZKey( ZH ) ) ;
    printf( "\n# -- ZMAX : %07b : %07b", ZM.x, ZM.y ) ;
    printf( "  --  %li", ZKey( ZM ) ) ;
    switch ( zstate )
    {
      case 0b000:
      case 0b111:
        break ;
      case 0b001:
	ZH = LowerZLimit( ZH, L, n & 1 ) ;
	break ;
      case 0b011:
	return ZM ;
      case 0b100:
	return ZH ;
      case 0b101:
	ZL = UpperZLimit( ZL, L, n & 1 ) ;
	ZM = LowerZLimit( ZH, L, n & 1 ) ;
	break ;
      default:
        printf( "\n# -- ERROR!" ) ;
        return ZM ;
    }
    L >>= n & 1 ;
  }
  printf( "\n# -- Z0 INSIDE SEARCH RANGE!" ) ;
  return ZM ;
}



Key Kmin( Key ZL, Key ZH, Key Z0 )
{
  Key ZM = Z0 ;
  for ( uint32_t L = 0x1 << Key::BitCount - 1 ; L ; L >>= 1 )
  {
    switch ( ( Z0.y & L ? 0b100 : 0 )
           | ( ZL.y & L ? 0b010 : 0 )
           | ( ZH.y & L ? 0b001 : 0 ) )
    {
      case 0b001:
        ZM = ZL ;
	ZM.y &= ~ ( L - 1 ) ;
	ZM.y |= L ;
	ZH.y &= ~ L ;
	ZH.y |= L - 1 ;
        break ;
      case 0b011:
        return ZL ;
      case 0b100:
        return ZM ;
      case 0b101:
	ZL.y &= ~ ( L - 1 ) ;
	ZL.y |= L ;
      default: ;
    }
    switch ( ( Z0.x & L ? 0b100 : 0 )
           | ( ZL.x & L ? 0b010 : 0 )
           | ( ZH.x & L ? 0b001 : 0 ) )
    {
      case 0b001:
        ZM = ZL ;
	ZM.x &= ~ ( L - 1 ) ;
	ZM.x |= L ;
	ZH.x &= ~ L ;
	ZH.x |= L - 1 ;
        break ;
      case 0b011:
        return ZL ;
      case 0b100:
        return ZM ;
      case 0b101:
	ZL.x &= ~ ( L - 1 ) ;
	ZL.x |= L ;
      default: ;
    }
  }
  return ZM ;
}



Key Kmax( Key ZL, Key ZH, Key Z0 )
{
  Key ZM = Z0 ;
  for ( uint32_t L = 0x1 << Key::BitCount - 1 ; L ; L >>= 1 )
  {
    switch ( ( Z0.y & L ? 0b100 : 0 )
           | ( ZL.y & L ? 0b010 : 0 )
           | ( ZH.y & L ? 0b001 : 0 ) )
    {
      case 0b001:
	ZH.y &= ~ L ;
	ZH.y |= L - 1 ;
        break ;
      case 0b011:
        return ZM ;
      case 0b100:
        return ZH ;
      case 0b101:
	ZL.y &= ~ ( L - 1 ) ;
	ZL.y |= L ;
	ZM = ZH ;
	ZM.y &= ~ L ;
	ZM.y |= L - 1 ;
      default: ;
    }
    switch ( ( Z0.x & L ? 0b100 : 0 )
           | ( ZL.x & L ? 0b010 : 0 )
           | ( ZH.x & L ? 0b001 : 0 ) )
    {
      case 0b001:
	ZH.x &= ~ L ;
	ZH.x |= L - 1 ;
        break ;
      case 0b011:
        return ZM ;
      case 0b100:
        return ZH ;
      case 0b101:
	ZL.x &= ~ ( L - 1 ) ;
	ZL.x |= L ;
	ZM = ZH ;
	ZM.x &= ~ L ;
	ZM.x |= L - 1 ;
      default: ;
    }
  }
  return ZM ;
}



uint32_t Zdist( Key ZA, Key ZO )
{
  const uint32_t dx = ZA.x < ZO.x ? ZO.x - ZA.x : ZA.x - ZO.x ;
  const uint32_t dy = ZA.y < ZO.y ? ZO.y - ZA.y : ZA.y - ZO.y ;
  return max( dx, dy ) ;
}



void SetBitCount( uint32_t nx ) 
{
  Key::BitCount = log2( nx ) ;
}


void PrintInfo( const char *Name, Key Z )
{
  const Key ZP = { 64, 56 } ;
  uint32_t delta = Zdist( Z, ZP ) ;
  printf( "\n# %s : (x,y) : (%i,%i) - %li", Name, Z.x, Z.y, ZKey(Z) ) ;
  printf( " - %b : %b", Z.x, Z.y ) ; 
  printf( "\n# Distance: %li - Target: 10\n", delta ) ;
}  



int main( int argc, const char *argv[] )
{
  constexpr int SIZE = 128 ;
  using namespace std ;
  SetBitCount( SIZE ) ;

  Key Z0 = { 52, 60 } ;
  Key ZL = { 54, 55 } ;
  Key ZH = { 74, 62 } ;

  CreateFig( "out.fig", ZL, ZH, Z0 ) ;

  printf( "\n  ---------\n" ) ;

  PrintInfo( "  Z0", Z0 ) ;
  PrintInfo( "  ZL", ZL ) ;
  PrintInfo( "  ZH", ZH ) ;

  Key zmax = Zmax( ZL, ZH, Z0 ) ;
  Key kmax = Kmax( ZL, ZH, Z0 ) ;
  printf( "\n\n# ---------\n" ) ;
  Key zmin = Zmin( ZL, ZH, Z0 ) ;
  Key kmin = Kmin( ZL, ZH, Z0 ) ;
  printf( "\n\n# ---------\n" ) ;
  PrintInfo( "ZMAX", zmax ) ;
  PrintInfo( "KMAX", kmax ) ;
  PrintInfo( "ZMIN", zmin ) ;
  PrintInfo( "KMIN", kmin ) ;
  return 0 ;
}
