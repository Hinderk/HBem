
#include <iostream>
#include <cstring>
#include <vector>
#include <algorithm>
#include <stdint.h>
#include <math.h>
#include <float.h>

using namespace std ;



struct Key {

  static int BitShift ;

  uint32_t x ;
  uint32_t y ;

} ;


int Key::BitShift = 0 ;




uint64_t ZKey( Key Z ) 
{
  uint64_t key = 0 ;
  for ( uint32_t L = 0x1 << Key::BitShift ; L ; L >>= 1 )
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



Key ZKey( uint64_t key )
{
  uint64_t L = 0x1 << 2 * Key::BitShift + 1 ;
  Key Z ;
  Z.x = 0 ;
  Z.y = 0 ;
  while ( L )
  {
    Z.y <<= 1 ;
    Z.y |= key & L ? 0x1 : 0x0 ;
    L >>= 1 ;
    Z.x <<= 1 ;
    Z.x |= key & L ? 0x1 : 0x0 ;
    L >>= 1 ;
  }
  return Z ;
}



Key Zmin( Key ZL, Key ZH, Key Z0 )
{
  Key ZM = Z0 ;
  for ( uint32_t L = 0x1 << Key::BitShift ; L ; L >>= 1 )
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



Key Zmax( Key ZL, Key ZH, Key Z0 )
{
  Key ZM = Z0 ;
  for ( uint32_t L = 0x1 << Key::BitShift ; L ; L >>= 1 )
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



void SetBitShift( uint32_t nx, int n = 0 ) 
{
  Key::BitShift = log2( nx ) + n ;
  printf( "\n# Bit shift: %i\n", Key::BitShift ) ;
}



void PrintInfo( const char *Name, Key Z )
{
  uint64_t zp = ZKey( Z ) ;
  Key ZP = ZKey( zp ) ;
  uint32_t delta = Zdist( Z, ZP ) ;
  printf( "\n# %s : (x,y) : (%i,%i) - %li", Name, Z.x, Z.y, zp ) ;
  printf( " - %b : %b", Z.x, Z.y ) ; 
  printf( "\n# Distance: %li\n", delta ) ;
}  



int main( int argc, const char *argv[] )
{
  constexpr int SIZE = 128 ;
  using namespace std ;
  SetBitShift( SIZE, 0 ) ;

  Key Z0 = { 52, 60 } ;
  Key ZL = { 54, 55 } ;
  Key ZH = { 74, 62 + 193 } ;

  printf( "\n  ---------\n" ) ;

  PrintInfo( "  Z0", Z0 ) ;
  PrintInfo( "  ZL", ZL ) ;
  PrintInfo( "  ZH", ZH ) ;

  Key zmax = Zmax( ZL, ZH, Z0 ) ;
  Key zmin = Zmin( ZL, ZH, Z0 ) ;
  printf( "\n\n# ---------\n" ) ;
  PrintInfo( "ZMAX", zmax ) ;
  PrintInfo( "ZMIN", zmin ) ;
  return 0 ;
}
