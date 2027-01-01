
#include "defines.h"
#include "zkey.h"

#include <algorithm>

using namespace HBEM ;



unsigned ZKey::KeyLength = 1 ;



int ZKey::SetKeyLength( unsigned bits )
{
  if ( bits < 32 )
  {
    KeyLength = bits ;
    return 0 ;
  }
  return HBEM_ZKEY_LENGTH_EXCEEDED ;
}



ZKey::operator uint64_t( void ) const
{
  uint64_t key = 0 ;
  uint32_t Zx = x ;
  uint32_t Zy = y ;
  for ( uint32_t L = 0x1 << KeyLength ; L ; L >>= 1 )
  {
    key <<= 1 ;
    key += ( L <= Zy ) ;
    Zy &= L - 1 ;
    key <<= 1 ;
    key += ( L <= Zx ) ;
    Zx &= L - 1 ;
  }
  return key ;
}



bool ZKey::operator<( const ZKey Z ) const
{
  const uint32_t dx = x ^ Z.x ;
  const uint32_t dy = y ^ Z.y ;
  if ( dx < dy )  return y < Z.y ;
  if ( dy < ( dx ^ dy ) )  return x < Z.x ;
  return y < Z.y ;
}



bool ZKey::operator==( const ZKey Z ) const
{
  return x == Z.x && y == Z.y ;
}



ZKey ZKey::up( uint32_t delta ) const
{
  const uint32_t zmax = 0b10 << KeyLength ;
  uint32_t xs = x + delta ;
  uint32_t ys = y + delta ;
  xs = xs < zmax ? xs : zmax - 1 ;
  ys = ys < zmax ? ys : zmax - 1 ;
  return { xs, ys } ;
}



ZKey ZKey::down( uint32_t delta ) const
{
  const uint32_t xs = delta < x ? x - delta : 0 ;
  const uint32_t ys = delta < y ? y - delta : 0 ;
  return { xs, ys } ;
}



uint32_t ZKey::dist( const ZKey Z ) const
{
  const uint32_t dx = x < Z.x ? Z.x - x : x - Z.x ;
  const uint32_t dy = y < Z.y ? Z.y - y : y - Z.y ;
  return std::max( dx, dy ) ;
}



ZKey ZKey::Zmin( ZKey ZL, ZKey ZH ) const
{
  ZKey ZM = { x, y } ;
  for ( uint32_t L = 0x1 << KeyLength ; L ; L >>= 1 )
  {
    switch ( (    y & L ? 0b100 : 0 )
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
    switch ( (    x & L ? 0b100 : 0 )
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



ZKey ZKey::Zmax( ZKey ZL, ZKey ZH ) const
{
  ZKey ZM = { x, y } ;
  for ( uint32_t L = 0x1 << KeyLength ; L ; L >>= 1 )
  {
    switch ( (    y & L ? 0b100 : 0 )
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
    switch ( (    x & L ? 0b100 : 0 )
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
