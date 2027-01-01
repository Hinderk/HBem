
#include <algorithm>
#include <fstream>
#include <math.h>
#include <float.h>

#include "defines.h"
#include "vector.h"
#include "edgedata.h"
#include "areadata.h"
#include "meshdata.h"

#include <alglib/solvers.h>

using namespace HBEM ;
using namespace std ;




static double SL( const Point2D &q, const PointData &p )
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



static double DL( const Point2D &q, const PointData &p )
{
  constexpr double D0 = 0.5 / M_PI ;
  const double dx = q.x - p.midpoint.x ;
  const double dy = q.y - p.midpoint.y ;
  const double delta = dx * p.normal.x + dy * p.normal.y ;
  const double rh2 = 0.25 * p.panelsize * p.panelsize ;
  return D0 * atan2( p.panelsize * delta, dx * dx + dy * dy - rh2 ) ;
}




MeshData::MeshData( int Verbosity, FILE *Out ) :

  LogLevel( Verbosity ) ,
  Log( Out ) ,
  Name() ,
  xa( + DBL_MAX ) ,
  xo( - DBL_MAX ) ,
  ya( + DBL_MAX ) ,
  yo( - DBL_MAX ) ,
  hmin( DBL_MAX ) ,
  range( 2.0 ) ,         // TODO: Find a way to compute this value ...
  xmax( 0 ) ,
  ymax( 0 ) ,
  Panel() ,
  Edge() ,
  ExteriorDomain( 0 ) {}



void MeshData::Clear( void )
{
  Panel.clear() ;
  Edge.clear() ;
  xa = ya = DBL_MAX ;
  xo = yo = - DBL_MAX ;
  hmin = DBL_MAX ;
  xmax = 0 ;
  ymax = 0 ;
  ExteriorDomain = 0 ;
}



void MeshData::AddPanel( const PointData &NewPanel )
{
  Panel.push_back( NewPanel ) ;
}



void MeshData::AddEdge( const EdgeData &NewEdge )
{
  Edge.push_back( NewEdge ) ;
}



void MeshData::AddPoint( const Point2D &p )
{
  xa = p.x < xa ? p.x : xa ;
  xo = p.x > xo ? p.x : xo ;
  ya = p.y < ya ? p.y : ya ;
  yo = p.y > yo ? p.y : yo ;
}



void MeshData::AddExteriorDomain( int DomainId )
{
  ExteriorDomain = DomainId ;
}



void MeshData::AddPanelWidth( double Width )
{
  hmin = hmin < Width ? hmin : Width ;
}



bool MeshData::MatchPanel( void )
{
  sort( Panel.begin(), Panel.end(), SegmentsOrdered ) ;
  for ( auto &p : Panel )
  {
    uint32_t X = ( FLT_EPSILON + p.midpoint.x - xa ) / hmin ;
    uint32_t Y = ( FLT_EPSILON + p.midpoint.y - ya ) / hmin ;
    p.Z = { X, Y } ;
  }
  PointData *p0 = NULL ;
  for ( auto &p : Panel )
  {
    if ( p0 )
    {
      if ( ! SegmentsOrdered( *p0, p ) )
      {
        p.bc_ok = true ;
        p.match = p0 -> index ;
        p0 -> bc_ok = true ;
        p0 -> match = p.index ;
        p.epsilon_m = p0 -> epsilon ;
        p0 -> epsilon_m = p.epsilon ;
        p0 -> Z = min( p0 -> Z, p.Z ) ;
        p.Z = p0 -> Z ;
      }
    }
    p0 = &p ;
  }
  bool BCok = true ;
  for ( auto &p : Panel )  BCok &= p.bc_ok ;
  return BCok ;
}



int MeshData::SetBitCount( void )
{
  const double nx = 2 + ( xo - xa ) / hmin ;
  const double ny = 2 + ( yo - ya ) / hmin ;
  if ( FLT_EPSILON < hmin && 0 < nx && 0 < ny )
  {
    return ZKey::SetKeyLength( log2( max( nx, ny ) ) ) ;
  }
  return HBEM_ILLEGAL_PANEL_WIDTH ;
}



void MeshData::AssignDOFIndices( void )
{
  vector< uint32_t > Position( Panel.size() ) ;
  sort( Panel.begin(), Panel.end(), ZKeysOrdered ) ;
  uint32_t counter = 0 ;
  for ( auto &p : Panel )  Position[ p.index ] = counter ++ ;
  uint32_t dofindex = 0 ;
  for ( auto &P : Panel )
  {
    if ( P.index == P.match )
    {
      P.index = dofindex ;
      P.match = dofindex ;
      dofindex += 2 ;
    }
    else if ( P.index < P.match )
    {
      PointData &M = Panel[ Position[ P.match ] ] ;
      M.match = dofindex ;
      P.index = dofindex ;
      dofindex += 2 ;
      M.index = dofindex ;
      P.match = dofindex ;
      dofindex += 2 ;
    }
  }
}



int MeshData::Assemble( Matrix &A, Vector &f ) const
{
  const uint32_t R0 = max( range / hmin, 5.0 ) ;
  const uint32_t ntotal = Panel.size() ;
  A.Reset() ;
  f.Resize( 2 * ntotal ) ;
  ZKey lokey[ 64 ] ;
  ZKey hikey[ 64 ] ;
  uint32_t lopos[ 64 ] ;
  uint32_t hipos[ 64 ] ;
  uint32_t nc = 0 ;
  for ( const auto &P : Panel )
  {
    int sp = 1 ;
    const ZKey ZL = P.Z.down( R0 - 1 ) ;
    const ZKey ZH = P.Z.up( R0 - 1 ) ;
    lokey[ 0 ] = ZL ;
    hikey[ 0 ] = ZH ;
    lopos[ 0 ] = 0 ;
    hipos[ 0 ] = ntotal ;
    while ( sp -- )
    {
      uint32_t n = lopos[ sp ] ;
      uint32_t N = hipos[ sp ] ;
      if ( N < 8 + n )
      {
        for ( ; n < N ; n ++ )
        {
          const PointData &Q = Panel[ n ] ;
          if ( P.domain == Q.domain )
          {
//            if ( P.Z.dist( Q.Z ) < R0 )
            if ( P.Z.dist( Q.Z ) < 10 )      // Preconditioner only!
            {
              A( nc, Q.index ) = DL( P.midpoint, Q ) ;
              A( nc, Q.index + 1 ) = - SL( P.midpoint, Q ) ;
            }
          }
        }
      }
      else
      {
        uint32_t m = ( n + N ) >> 1 ;
        const ZKey Z0 = Panel[ m ].Z ;
        const ZKey Z1 = hikey[ sp ] ;
        while ( m > n && Panel[ m - 1 ].Z == Z0 )  m -- ;
        if ( Z0 < lokey[ sp ] )
          lopos[ sp ++ ] = m ;
        else if ( Z1 < Z0 )
          hipos[ sp ++ ] = m ;
        else
        {
          if ( Z0.dist( P.Z ) < R0 )
          {
            const PointData *Q = &Panel[ m ] ;
            hipos[ sp ] = m ;
            hikey[ sp ++ ] = Z0 ;
            while ( m < N && Q -> Z == Z0 )
            {
              if ( P.domain == Q -> domain )
              {
                A( nc, Q -> index ) = DL( P.midpoint, *Q ) ;
                A( nc, Q -> index + 1 ) = - SL( P.midpoint, *Q ) ;
              }
              Q = &Panel[ ++ m ] ;
            }
            lokey[ sp ] = Z0 ;
            hikey[ sp ] = Z1 ;
            lopos[ sp ] = m ;
            hipos[ sp ++ ] = N ;
          }
          else    // The key Z0 is outside the search area ...
          {
            hipos[ sp ] = m ;
            hikey[ sp ++ ] = Z0.Zmax( ZL, ZH ) ;
            lokey[ sp ] = Z0.Zmin( ZL, ZH ) ;
            hikey[ sp ] = Z1 ;
            while ( m < N && Panel[ ++ m ].Z == Z0 ) ;
            lopos[ sp ] = m ;
            hipos[ sp ++ ] = N ;
          }
        }
      }
    }
    if ( P.index < P.match )      // Don't visit interface
    {                             // panels twice ...
      nc ++ ;
      A( nc, P.index ) = 1.0 ;
      A( nc, P.match ) = -1.0 ;
      nc ++ ;
      A( nc, P.index + 1 ) = P.epsilon ;
      A( nc, P.match + 1 ) = P.epsilon_m ;
    }
    else if ( P.index == P.match )
    {
      nc ++ ;
      A( nc, P.index ) = P.c0 ;
      A( nc, P.index + 1 ) = P.c1 ;
      f( nc ) = P.cr ;
    }
    nc ++ ;
  }
  int state = A.Compress( FLT_EPSILON ) ;
  return nc == 2 * ntotal ? state : HBEM_COLLOCATION_MATRIX_BROKEN ;
}



int MeshData::AssembleRHS( Vector &f ) const
{
  const uint32_t ntotal = 2 * Panel.size() ;
  f.Resize( ntotal ) ;
  uint32_t nc = 0 ;
  for ( const auto &P : Panel )
  {
    nc ++ ;
    if ( P.index < P.match )      // Don't visit interface
    {                             // panels twice ...
      nc += 2 ;
    }
    else if ( P.index == P.match )
    {
      f( nc ++ ) = P.cr ;
    }
  }
  return nc < ntotal ? HBEM_COLLOCATION_MATRIX_BROKEN : 0 ;
}



void MeshData::ComputeProduct( Vector &x, const Vector &in ) const
{
  uint32_t nc = 0 ;
  for ( const auto &P : Panel )
  {
    x( nc ) = 0.0 ;
    for ( const auto &Q : Panel )
    {
      if ( P.domain == Q.domain )
      {
        x( nc ) += DL( P.midpoint, Q ) * in( Q.index )
                -  SL( P.midpoint, Q ) * in( Q.index + 1 ) ;
      }
    }
    nc ++ ;
    if ( P.index < P.match )  // Don't visit interface panels twice
    {
      x( nc ++ ) = in( P.index ) - in( P.match ) ;
      x( nc ++ ) = P.epsilon * in( P.index + 1 )
                 + P.epsilon_m * in( P.match + 1 ) ;
    }
    else if ( P.index == P.match )
    {
      x( nc ++ ) = P.c0 * in( P.index ) + P.c1 * in( P.index + 1 ) ;
    }
  }
}



void MeshData::ComputeTransposed( Vector &x, const Vector &in ) const
{
  uint32_t nc = 0 ;
  x = 0.0 ;
  for ( const auto &P : Panel )
  {
    for ( const auto &Q : Panel )
    {
      if ( P.domain == Q.domain )
      {
        x( Q.index ) += DL( P.midpoint, Q ) * in( nc ) ;
        x( Q.index + 1 ) -= SL( P.midpoint, Q ) * in( nc ) ;
      }
    }
    nc ++ ;
    if ( P.index < P.match )  // Don't visit interface panels twice
    {
      x( P.index ) += in( nc ) ;
      x( P.match ) -= in( nc ) ;
      nc ++ ;
      x( P.index + 1 ) += P.epsilon * in( nc ) ;
      x( P.match + 1 ) += P.epsilon_m * in( nc ) ;
      nc ++ ;
    }
    else if ( P.index == P.match )
    {
      x( P.index ) += P.c0 * in( nc ) ;
      x( P.index + 1 ) += P.c1 * in( nc ) ;
      nc ++ ;
    }
  }
}



int MeshData::Query( const Point2D &p0, vector< Position > &loc ) const
{
  loc.clear() ;
  int CurrentDomain = 0 ;
  int CurrentBoundary = 0 ;
  int Winding = 0 ;
  bool Hole = false ;
  for ( const auto &e : Edge )
  {
    if ( CurrentDomain < e.domain )
    {
      if ( Winding > 0 && loc.empty() )  return CurrentDomain ;
      Winding = 0 ;
      CurrentDomain = e.domain ;
    }
    if ( CurrentBoundary < e.boundary )
    {
      if ( Winding )  Hole = true ;
      CurrentBoundary = e.boundary ;
    }
    if ( p0.y < e.start.y + FLT_EPSILON )
    {
      if ( e.end.y < p0.y + FLT_EPSILON )
      {
        const int pos = e.Left( p0 ) ;
        if ( pos < 0 )
          Winding -- ;
        else if ( pos == 0 )
        {
          const double dx = p0.x - e.start.x ;
          const double dy = p0.y - e.start.y ;
          loc.push_back( e ) ;
          loc.back().arclen += dy * e.normal.x - dx * e.normal.y ;
        }
      }
      else if ( p0.dist( e.start ) < FLT_EPSILON )  // TODO: Are there
      {                                             // other edge cases
        loc.push_back( e ) ;                        // to consider?
      }
    }
    else if ( p0.y < e.end.y + FLT_EPSILON )
    {
      const int pos = e.Left( p0 ) ;
      if ( pos > 0 )
        Winding ++ ;
      else if ( pos == 0 )
      {
        const double dx = p0.x - e.start.x ;
        const double dy = p0.y - e.start.y ;
        loc.push_back( e ) ;
        loc.back().arclen += dy * e.normal.x - dx * e.normal.y ;
      }
    }
  }
  if ( loc.empty() )
  {
    int Outside = Hole || Winding ? 0 : ExteriorDomain ;
    return Winding > 0 ? CurrentDomain : Outside ;
  }
  return - loc.size() ;
}



int MeshData::ComputeAreaData( AreaData &A0, const Vector &x )
{
  A0.name = Name ;
  if ( A0.dx < FLT_EPSILON || A0.dy < FLT_EPSILON )
    return HBEM_INSUFFICIENT_AREADATA ;
  sort( Panel.begin(), Panel.end() ) ;
  A0.SetCorner( xa, ya ) ;
  A0.SetCorner( xo, yo ) ;
  A0.columns = 2 + ( A0.xo - A0.xa ) / A0.dx ;
  A0.rows = 2 + ( A0.yo - A0.ya ) / A0.dy ;
  A0.dx = ( A0.xo - A0.xa ) / ( A0.columns - 1 ) ;
  A0.dy = ( A0.yo - A0.ya ) / ( A0.rows - 1 ) ;
  if ( A0.domain )
  {
    delete[] A0.domain ;
    delete[] A0.potential ;
  }
  const uint64_t LayerSize = A0.rows * A0.columns ;
  A0.domain = new uint32_t[ LayerSize ] ;
  A0.potential = new double[ LayerSize ] ;
  vector< Position > Location ;
  double xc = A0.xa ;
  for ( uint32_t k = 0 ; k < A0.columns ; k ++ )
  {
    double yc = A0.ya ;
    for ( uint32_t l = 0 ; l < A0.rows ; l ++ )
    {
      const Point2D p0 = { xc, yc } ;
      int i = Query( p0, Location ) ;
      if ( i > 0 )
      {
        A0.domain[ k * A0.rows + l ] = i ;
        double &a = A0.potential[ k * A0.rows + l ] ;
        a = 0.0 ;
        for ( const auto &Q : Panel )
        {
          if ( Q.domain == i )
          {
            a -= DL( p0, Q ) * x( Q.index ) ;
            a += SL( p0, Q ) * x( Q.index + 1 ) ;
          }
        }
      }
      else if ( i < 0 )
      {
        A0.domain[ k * A0.rows + l ] = NAN ;
        double &a = A0.potential[ k * A0.rows + l ] ;
        a = 0 ;
        int n = -i ;
        while ( n -- )
        {
          const Position pos = Location[ n ] ;
          int32_t i0 = LeftIndex( pos ) ;
          if ( i0 < 0 )
            i0 = 0 ;
          else if ( Panel[ i0 ].edge < pos.edge )
            i0 ++ ;
          else if ( Panel.size() < i0 + 2 )
            i0 -- ;
          else if ( Panel[ i0 + 1 ].edge < pos.edge )
            i0 -- ;
          const int32_t i1 = i0 + 1 ;
          const double s0 = Panel[ i0 ].arclen ;
          const double s1 = Panel[ i1 ].arclen ;
          const double sp = pos.arclen ;
          const double x0 = x( Panel[ i0 ].index ) ;
          const double x1 = x( Panel[ i1 ].index ) ;
          a += ( ( sp - s0 ) * x1 + ( s1 - sp ) * x0 ) / ( s1 - s0 ) ;
        }
        a /= - i ;
      }
      else
      {
        A0.domain[ k * A0.rows + l ] = 0 ;
        A0.potential[ k * A0.rows + l ] = NAN ;
      }
      yc += A0.dy ;
    }
    xc += A0.dx ;
  }
  return 0 ;
}



int32_t MeshData::LeftIndex( const Position &pos ) const
{
  if ( Panel.empty() || pos < Panel[ 0 ] )  return -1 ;
  int32_t ka = 0 ;
  int32_t ko = Panel.size() - 1 ;
  while ( ka < ko )
  {
    const int32_t kn = ( 1 + ka + ko ) >> 1 ;
    if ( pos < Panel[ kn ] )
      ko = kn - 1 ;
    else
      ka = kn ;
  }
  return ka ;
}



int MeshData::Solve( Vector &x, Matrix &M, const Vector &b ) const
{
  using namespace alglib ;
  char buffer[ 80 ] ;
  real_1d_array rb, rp, ry ;
//  Vector p( b.Size() ) ;
  Vector y( b.Size() ) ;
  rb.attach_to_ptr( b.Size(), b.f ) ;
//  rp.attach_to_ptr( b.Size(), p.f ) ;
  rp.attach_to_ptr( b.Size(), x.f ) ;
  ry.attach_to_ptr( b.Size(), y.f ) ;
  sparsesolverstate state ;
  sparsesolvercreate( b.Size(), state ) ;
  sparsesolversetalgogmres( state, 10 ) ;
  sparsesolversetcond( state, 1e-4, 2500 ) ;

  sparsesolveroocstart( state, rb ) ;
  while( sparsesolverooccontinue( state ) )
  {
    ae_int_t request ;
    sparsesolveroocgetrequestinfo( state, request ) ;
    if ( request == 0 )
    {
      sparsesolveroocgetrequestdata( state, rp ) ;
//      M.Solve( x, p ) ;
      ComputeProduct( y, x ) ;
    }
    sparsesolveroocsendresult( state, ry ) ;
  }
  sparsesolverreport report ;
  sparsesolveroocstop( state, rp, report ) ;
  printf( "\n#I -- Termination Type: %li", report.terminationtype ) ;
  printf( "\n#I --  Iteration Count: %li", report.iterationscount ) ;
  printf( "\n#I -- Evaluation Count: %li", report.nmv ) ;
  printf( "\n#I --         Residual: %f", sqrt( report.r2 ) ) ;
//  M.Solve( x, p ) ;
  return 0 ;




/*
  Vector r, r0, u, p, q, y ;
  if ( state )  return state ;
  double alpha, beta, rho ;
//  y = x = b ;
  y = b ;
  ComputeProduct( y, x ) ;
  r = b ;
  r.Update( y, -1.0 ) ;
  u = p = r0 = r ;
  double sigma = r0 * r ;
  for ( int n = 1 ; n < 10 ; n ++ )
  {
    snprintf( buffer, 80, "Iteration: %i", n ) ;
    LogInfo( buffer, 1 ) ;
    if ( fabs( sigma ) < FLT_EPSILON )
    {
      LogAlert( "Sigma too small -- Aborting.", 2 ) ;
      return HBEM_CGS_ITERATION_FAILURE ;
    }
    ComputeProduct( y, p ) ;
    alpha = sigma / ( r0 * y ) ;
    q = u ;
    q.Update( y, - alpha ) ;
    u.Update( 1.0, q ) ;
    x.Update( u, alpha ) ;
    ComputeProduct( y, u ) ;
    r.Update( y, - alpha ) ;
    rho = sigma ;
    sigma = r0 * r ;
    beta = sigma / rho ;
    u = r ;
    u.Update( q, beta ) ;
    p.Update( beta, q ) ;
    p.Update( beta, u ) ;
    snprintf( buffer, 80, "Alpha: %f", alpha ) ;
    LogInfo( buffer, 2 ) ;
    snprintf( buffer, 80, "Beta: %f", beta ) ;
    LogInfo( buffer, 2 ) ;
    ComputeProduct( y, x ) ;
    y.Update( -1.0, b ) ;
    snprintf( buffer, 80, "Residual 1-norm: %f", y.Norm() ) ;
    LogInfo( buffer, 2 ) ;
    x.Update( y, 0.0001 ) ;
  }
  */
  return HBEM_ITERATION_LIMIT_EXCEEDED ;
}



int MeshData::LogInfo( const char *Message, int nesting ) const
{
 if ( LogLevel > HBEM_NO_PROGRESS_REPORTS )
  {
    FILE *Out = Log ? Log : stdout ;
    fprintf( Out, "\n#I" ) ;
    for ( int i = 0 ; i < nesting ; i++ )  fprintf( Out, " --" ) ;
    fprintf( Out, " %s", Message ) ;
    return 0 ;
  }
  return HBEM_LOGLEVEL_TOO_LOW ;
}



int MeshData::LogAlert( const char *Message, int nesting ) const
{
  if ( LogLevel > HBEM_NO_WARNING_MESSAGES )
  {
    FILE *Out = Log ? Log : stdout ;
    fprintf( Out, "\n#A" ) ;
    for ( int i = 0 ; i < nesting ; i++ )  fprintf( Out, " --" ) ;
    fprintf( Out, " %s", Message ) ;
    return 0 ;
  }
  return HBEM_LOGLEVEL_TOO_LOW ;
}
