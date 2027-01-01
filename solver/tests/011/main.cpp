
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

  bool operator<( const Key Z ) const
  {
    const uint32_t dx = x ^ Z.x ;
    const uint32_t dy = y ^ Z.y ;
    const bool result = compare( dy, dx ) ? ( x < Z.x ) : ( y < Z.y ) ;
    return result ;
  }

  bool compare( uint32_t a, uint32_t b ) const
  {
    const bool result = ( b < a ) ? false : ( a < ( a ^ b ) ) ;
    return result ;
  }

  uint32_t x ;
  uint32_t y ;

} ;


struct Item {

  Key Z ;

  uint64_t z ;

} ;


bool ZOrder( const Item &a, const Item &b )
{
  const bool test = a.Z < b.Z ;
  if ( test ^ ( a.z < b.z ) )
  {
    printf( "# -- a: %i %i  -- b: %i %i\n", a.Z.x, a.Z.y, b.Z.x, b.Z.y ) ;
  }
  return a.Z < b.Z ;
}


bool operator<( const Item &a, const Item &b )
{
  return a.z < b.z ;
}


uint64_t ZKey( uint32_t X, uint32_t Y ) 
{
  uint64_t key = 0 ;
  for ( uint32_t L = 0x1 << BitCount ; L ; L >>= 1 )
  {
    key <<= 1 ;
    key += ( L <= Y ) ;
    Y &= L - 1 ;
    key <<= 1 ;
    key += ( L <= X ) ;
    X &= L - 1 ;
  }
  return key ;
}



void SetBitCount( uint32_t nx ) 
{
  BitCount = log2( nx ) ;
}



int main( int argc, const char *argv[] )
{
  constexpr int SIZE = 16 ;
  SetBitCount( SIZE ) ;
  std::vector<Item> U, V ;
  Item q ;
  for ( uint32_t i = 0 ; i < SIZE ; i ++ )
  {
    for ( uint32_t j = 0 ; j < SIZE ; j ++ )
    {
      q.z = ZKey( i, j ) ;
      q.Z = { i, j } ;
      U.push_back( q ) ;
      V.push_back( q ) ;
    }
  }
  sort( U.begin(), U.end() ) ;
  sort( V.begin(), V.end(), ZOrder ) ;
  for ( int k = 0 ; k < SIZE * SIZE ; k ++ )
  {
    if ( U[k].Z.x != V[k].Z.x || U[k].Z.y != V[k].Z.y )
    {
      printf( "# ... SORTING HAS FAILED!\n" ) ;
      return -1 ;
    }
  }
  return 0 ;
}
