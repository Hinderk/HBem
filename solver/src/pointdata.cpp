
#include "pointdata.h"
#include <float.h>



bool SegmentsOrdered( const PointData &p, const PointData &q )
{
  return p.segment < q.segment                     ? true  :
         p.segment > q.segment                     ? false :
         p.midpoint.x + FLT_EPSILON < q.midpoint.x ? true  :
         p.midpoint.x - FLT_EPSILON > q.midpoint.x ? false :
         p.midpoint.y + FLT_EPSILON < q.midpoint.y ;
}
