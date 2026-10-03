
#include <iostream>
#include <cstdint>

#include "bcb.h"
#include "setup.h"



extern "C" int32_t HBEM_Exit( void )
{
  return 0 ;
}



extern "C" int32_t HBEM_Init( const Service_t *Service )
{
  return Setup<BC_B>::Init( Service ) ;
}



int BC_B::Evaluate( PointData &p )
{
  p.bc_ok = p.material < 10 ;
  if ( p.bc_ok )
  {
    p.c0 = 1 ;
    p.c1 = 0 ;
    p.cr = 10.0 + 5.0 * p.midpoint.x * p.midpoint.y ;
  }
  return 0 ;
}
