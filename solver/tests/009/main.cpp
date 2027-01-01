
#include <iostream>
#include <cstring>
#include <vector>
#include <algorithm>
#include <stdint.h>
#include <math.h>
#include <float.h>

using namespace std ;


static int BitCount = 0 ;


struct Key {

  uint32_t x ;
  uint32_t y ;

} ;


void CreateFig( const char *Name, Key ZL, Key ZH, Key Z0 ) ;


Key LowerXLimit( Key Z, uint32_t L )
{
  Z.x &= ~ L ;
  Z.x |= L - 1 ;
  return Z ;
}


Key LowerYLimit( Key Z, uint32_t L )
{
  Z.y &= ~ L ;
  Z.y |= L - 1 ;
  return Z ;
}


Key UpperXLimit( Key Z, uint32_t L )
{
  Z.x &= ~ ( L - 1 ) ;
  Z.x |= L ;
  return Z ;
}


Key UpperYLimit( Key Z, uint32_t L )
{
  Z.y &= ~ ( L - 1 ) ;
  Z.y |= L ;
  return Z ;
}


uint64_t ZKey( Key Z ) 
{
  uint64_t key = 0 ;
  for ( uint32_t L = 0x1 << BitCount ; L ; L >>= 1 )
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
  Key ZM = { 0, 0 } ;
  uint32_t L = 0x1 << BitCount - 1 ;
  for ( int n = 0 ; L ; L >>= 1, n ++ )
  {
    int zstate = ( Z0.x & L ? 0100 : 0000 )
               | ( Z0.y & L ? 0200 : 0000 )
               | ( ZL.x & L ? 0010 : 0000 )
               | ( ZL.y & L ? 0020 : 0000 )
               | ( ZH.x & L ? 0001 : 0000 )
               | ( ZH.y & L ? 0002 : 0000 ) ;
    printf( "\n\n# --------------- n : %02i -- %03o", n, zstate ) ;
    printf( "\n# --    L : %07b : %07b", L, L ) ;
    printf( "\n# --   ZL : %07b : %07b", ZL.x, ZL.y ) ;
    printf( "  --  %li", ZKey( ZL ) ) ;
    printf( "\n# --   ZH : %07b : %07b", ZH.x, ZH.y ) ;
    printf( "  --  %li", ZKey( ZH ) ) ;
    printf( "\n# --   Z0 : %07b : %07b", Z0.x, Z0.y ) ;
    printf( "  --  %li", ZKey( Z0 ) ) ;
    printf( "\n# -- ZMIN : %07b : %07b", ZM.x, ZM.y ) ;
    printf( "  --  %li", ZKey( ZM ) ) ;
    switch ( zstate )
    {
      case 0000:
        break ;
      case 0002:
	ZM = UpperYLimit( ZL, L ) ;
	ZH = LowerYLimit( ZH, L ) ;
	break ;
      case 0003:
	ZH = LowerYLimit( ZH, L ) ;
      case 0001:
	ZM = UpperXLimit( ZL, L ) ;
	ZH = LowerXLimit( ZH, L ) ;
	break ;
      case 0011:
      case 0013:
      case 0022:
      case 0023:
      case 0033:
	return ZL ;
      case 0102:
	ZM = UpperYLimit( ZL, L ) ;
      case 0100:
	return ZM ;
      case 0113:
	ZH = LowerYLimit( ZH, L ) ;
	ZM = UpperYLimit( ZL, L ) ;
      case 0111:
	break ;
      case 0122:
      case 0123:
      case 0133:
	return ZL ;
      case 0103:
	ZH = LowerYLimit( ZH, L ) ;
	ZM = UpperYLimit( ZL, L ) ;
      case 0101:
	ZL = UpperXLimit( ZL, L ) ;
	break ;
      case 0200:
      case 0201:
	return ZM ;
      case 0203:
	ZH = LowerXLimit( ZH, L ) ;
	ZL = UpperYLimit( ZL, L ) ;
	ZM = UpperXLimit( ZL, L ) ;
	break ;
      case 0202:
	ZL = UpperYLimit( ZL, L ) ;
	break ;
      case 0213:
	ZM = UpperYLimit( ZL, L ) ;
      case 0211:
	return ZM ;
      case 0223:
	ZH = LowerXLimit( ZH, L ) ;
	ZM = UpperXLimit( ZL, L ) ;
      case 0222:
	break ;
      case 0233:
	return ZL ;
      case 0300:
      case 0301:
      case 0302:
      case 0311:
      case 0322:
	return ZM ;
      case 0303:
	ZL = UpperXLimit( ZL, L ) ;
      case 0313:
	ZL = UpperYLimit( ZL, L ) ;
	break ;
      case 0323:
	ZL = UpperXLimit( ZL, L ) ;
      case 0333:
	break ;
      default:
        printf( "\n# -- ERROR!" ) ;
        return ZM ;
    }
  }
  printf( "\n# -- Z0 INSIDE SEARCH RANGE!" ) ;
  return ZM ;
}


Key Zmax( Key ZL, Key ZH, Key Z0 )
{
  Key ZM = { 0, 0 } ;
  uint32_t L = 0x1 << BitCount - 1 ;
  for ( int n = 0 ; L ; L >>= 1, n ++ )
  {
    int zstate = ( Z0.x & L ? 0100 : 0000 )
               | ( Z0.y & L ? 0200 : 0000 )
               | ( ZL.x & L ? 0010 : 0000 )
               | ( ZL.y & L ? 0020 : 0000 )
               | ( ZH.x & L ? 0001 : 0000 )
               | ( ZH.y & L ? 0002 : 0000 ) ;
    printf( "\n\n# --------------- n : %02i -- %03o", n, zstate ) ;
    printf( "\n# --    L : %07b : %07b", L, L ) ;
    printf( "\n# --   ZL : %07b : %07b", ZL.x, ZL.y ) ;
    printf( "  --  %li", ZKey( ZL ) ) ;
    printf( "\n# --   ZH : %07b : %07b", ZH.x, ZH.y ) ;
    printf( "  --  %li", ZKey( ZH ) ) ;
    printf( "\n# --   Z0 : %07b : %07b", Z0.x, Z0.y ) ;
    printf( "  --  %li", ZKey( Z0 ) ) ;
    printf( "\n# -- ZMAX : %07b : %07b", ZM.x, ZM.y ) ;
    printf( "  --  %li", ZKey( ZM ) ) ;
    switch ( zstate )
    {
      case 0003:
        ZH = LowerXLimit( ZH, L ) ;
      case 0002:
        ZH = LowerYLimit( ZH, L ) ;
        break ;
      case 0001:
        ZH = LowerXLimit( ZH, L ) ;
      case 0000:
        break ;
      case 0011:
      case 0013:
      case 0022:
      case 0023:
      case 0033:
	return ZM ;
      case 0113:
        ZH = LowerYLimit( ZH, L ) ;
      case 0111:
        break ;
      case 0103:
        ZM = LowerXLimit( ZH, L ) ;
        ZH = LowerYLimit( ZH, L ) ;
        ZL = UpperXLimit( ZL, L ) ;
        break ;
      case 0102:
        ZH = LowerYLimit( ZH, L ) ;
        return ZH ;
      case 0101:
        ZL = UpperXLimit( ZL, L ) ;
        ZM = LowerXLimit( ZH, L ) ;
        break ;
      case 0100:
        return ZH ;
      case 0122:
      case 0123:
        return ZM ;	
      case 0223:
        ZH = LowerXLimit( ZH, L ) ;
      case 0222:
        break ;
      case 0213:
        ZH = LowerYLimit( ZH, L ) ;
      case 0211:
      case 0201:
      case 0200:
        return ZH ;
      case 0203:
        ZM = LowerYLimit( ZH, L ) ;
        ZH = LowerXLimit( ZH, L ) ;
        ZL = UpperYLimit( ZL, L ) ;
	break ;
      case 0202:
        ZM = LowerYLimit( ZH, L ) ;
        ZL = UpperYLimit( ZL, L ) ;
        break ;
      case 0233:
	return ZM ;
      case 0311:
      case 0302:
      case 0301:
      case 0300:
        return ZH ;
      case 0303:
        ZL = UpperYLimit( ZL, L ) ;
      case 0323:
        ZL = UpperXLimit( ZL, L ) ;
        ZM = LowerXLimit( ZH, L ) ;
        break ;
      case 0313:
        ZM = LowerYLimit( ZH, L ) ;
        ZL = UpperYLimit( ZL, L ) ;
      case 0333:
        break ;
      default:
        printf( "\n# -- ERROR!" ) ;
        return ZM ;
    }
  }
  printf( "\n# -- Z0 INSIDE SEARCH RANGE!" ) ;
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
  BitCount = log2( nx ) ;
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

  Key Z0 = { 57, 61 } ;
  Key ZL = { 54, 55 } ;
  Key ZH = { 74, 62 } ;

  CreateFig( "out.fig", ZL, ZH, Z0 ) ;

  printf( "\n  ---------\n" ) ;

  PrintInfo( "  Z0", Z0 ) ;
  PrintInfo( "  ZL", ZL ) ;
  PrintInfo( "  ZH", ZH ) ;

  Key zmax = Zmax( ZL, ZH, Z0 ) ;
  printf( "\n\n# ---------\n" ) ;
  Key zmin = Zmin( ZL, ZH, Z0 ) ;
  printf( "\n\n# ---------\n" ) ;
  PrintInfo( "ZMAX", zmax ) ;
  PrintInfo( "ZMIN", zmin ) ;
  return 0 ;
}
