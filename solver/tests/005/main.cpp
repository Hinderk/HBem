
#include <iostream>
#include <cstring>
#include <math.h>

#include "container.h"
#include "defines.h"
#include "pointdata.h"

using namespace HBEM ;




static double DLG( const Point2D q, const Point2D p0, const PointData &p )
{
  constexpr double D0 = 0.5 / M_PI ;
  const double dpx = p.midpoint.x - p0.x ;
  const double dpy = p.midpoint.y - p0.y ;
  const double dqx = q.x - p0.x ;
  const double dqy = q.y - p0.y ;
  const double dq = dqx * p.normal.x + dqy * p.normal.y ;
  const double dp = dpx * p.normal.x + dpy * p.normal.y ;
  const double h2 = 0.25 * p.panelsize * p.panelsize ;
  const double dq2 = dqx * dqx + dqy * dqy ;
  const double dp2 = dpx * dpx + dpy * dpy ;
  const double dz = ( 2 * ( dpx * dqx + dpy * dqy ) + h2 - dp2 ) / dq2 ;
  const double z0 = p.panelsize * ( dq - dp ) / dq2 ;
  const double z = z0 *(1+dz*(1+dz*(1+dz*(1+dz*(1+dz))))) ;
  std::cout << "# - DL Quotient: " << dz << "\n" ;
  std::cout << "# - DL Factor 'z': " << z << "\n" ;
//  return D0 * z * ( 1 - z * z / 3 ) ;
  return D0 * z * ( 1 - z * z / 3 + z * z * z * z / 5 ) ;
}



static double DL( const Point2D q, const PointData &p )
{
  constexpr double D0 = 0.5 / M_PI ;
  const double dx = q.x - p.midpoint.x ;
  const double dy = q.y - p.midpoint.y ;
  const double delta = dx * p.normal.x + dy * p.normal.y ;
  const double rh2 = 0.25 * p.panelsize * p.panelsize ;
  return D0 * atan2( p.panelsize * delta, dx * dx + dy * dy - rh2 ) ;
}



static double SL( const Point2D q, const PointData &p )
{
  constexpr double S0 = 0.5 / M_PI ;
  const double dx = q.x - p.midpoint.x ;
  const double dy = q.y - p.midpoint.y ;
  const double delta = dx * p.normal.x + dy * p.normal.y ;
  const double s0 = - dx * p.normal.y + dy * p.normal.x ;
  const double h = 0.5 * p.panelsize ;
  const double a1 = atan2( delta, s0 + h ) ;
  const double a2 = atan2( delta, s0 - h ) ;
  const double d1 = delta * delta + ( s0 + h ) * ( s0 + h ) ;
  const double d2 = delta * delta + ( s0 - h ) * ( s0 - h ) ;
  const double l1 = ( 1.0 - 0.5 * log( d1 ) ) * ( s0 + h ) ;
  const double l2 = ( 1.0 - 0.5 * log( d2 ) ) * ( s0 - h ) ;
  return S0 * ( delta * ( a1 - a2 ) + l1 - l2 ) ;
}



static double SL0( const Point2D q, const PointData &p )
{
  constexpr double S0 = -0.25 / M_PI ;
  const double d2 = ( q.x - p.midpoint.x ) * ( q.x - p.midpoint.x )
                  + ( q.y - p.midpoint.y ) * ( q.y - p.midpoint.y ) ;
  return S0 * log( d2 ) * p.panelsize ;
}



static double SL00( double PanelSize )
{
  constexpr double S0 = 0.5 / M_PI ;
  constexpr double L0 = 1.0 - log( 0.5 ) ;
  return S0 * ( L0 - log( PanelSize ) ) * PanelSize ;
}



int main( int argc, const char *argv[] )
{
  using namespace std ;
  PointData PD ;
  Point2D Q0 = { 2.0, -4.0 } ;
  PD.midpoint = { 2.0, -4.0 } ;
  PD.normal = { -1, 0 } ;
  PD.panelsize = 0.1 ;
  Point2D P[] = { { 2.5, -3.9 }, { 2.5, -6 }, { 3.1, -2 }, { 3.1, -4.1 },
                  { 10, -4 }, {6, -4}, { 5, -4 }, { 9, -4 },
                  { 2.5, -9 }, { 1, 0 }, { 3, -3 } } ;
  cout << "# Reference Point data:  {" << Q0.x << "," << Q0.y << "}\n\n" ;
  for ( const auto &Q : P )
  {
    cout << "# DL Point data:  {" << Q.x << "," << Q.y << "}\n" ;
    cout << "# DL Result: " << DL( Q, PD ) << "\n" ;
    double error = fabs( 1 - DLG( Q, Q0, PD ) / DL( Q, PD ) ) ;
    cout << "# DL Relative Error: " << error << "\n\n" ;
//    std::cout << "# SL Point data:  {" << Q.x << "," << Q.y << "}\n" ;
//    std::cout << "# SL Result: " << SL( Q, PD ) << "\n" ;
//    std::cout << "# SL(0) Approximation: " << SL0( Q, PD ) ;
//    std::cout << "  --  " << SL00( PD.panelsize ) << "\n\n" ;
  }
  return 0 ;
}
