
#ifndef __HBEM_ZKEY_H
#define __HBEM_ZKEY_H

#include <cstdint>



namespace HBEM {


  class ZKey {

    public:

      ZKey( void ) : x( 0 ), y( 0 ) {} ;
      ZKey( uint32_t xo, uint32_t yo ) : x( xo ), y( yo ) {} ;

      ZKey Zmin( ZKey ZL, ZKey ZH ) const ;
      ZKey Zmax( ZKey ZL, ZKey ZH ) const ;
      ZKey down( uint32_t delta ) const ;
      ZKey up( uint32_t delta ) const ;
      uint32_t dist( const ZKey Z ) const ;
      bool operator<( const ZKey Z ) const ;
      bool operator==( const ZKey Z ) const ;
      operator uint64_t( void ) const ;

      static int SetKeyLength( unsigned bits ) ;

    private:

      uint32_t x ;
      uint32_t y ;

      static unsigned KeyLength ;

  } ;

}

#endif  // __HBEM_ZKEY_H
