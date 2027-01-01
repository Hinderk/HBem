
#ifndef __HBEM_POSITION_H
#define __HBEM_POSITION_H

#include <cstdint>



namespace HBEM {


  struct Position {

    bool operator<( const Position &pos ) const
    {
      return domain < pos.domain       ? true  :
             domain > pos.domain       ? false :
             boundary < pos.boundary   ? true  :
             boundary > pos.boundary   ? false :
             edge < pos.edge           ? true  :
             edge > pos.edge           ? false :
             arclen < pos.arclen ;
    }

    int32_t  domain ;
    int32_t  boundary ;
    int32_t  edge ;

    double   arclen ;

  } ;

}

#endif  // __HBEM_POSITION_H
