
#ifndef __HBEM_PANELDATA_H
#define __HBEM_PANELDATA_H

#include <stdint.h>



struct PanelData {


  bool operator<( const PanelData &q ) const  { return key < q.key ; }


  uint64_t key ;
  uint32_t panel ;

} ;

#endif     // __HBEM_PANELDATA_H
