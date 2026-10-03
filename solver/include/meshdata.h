
#ifndef __HBEM_MESHDATA_H
#define __HBEM_MESHDATA_H

#include <vector>
#include <sstream>

#include "pointdata.h"
#include "areadata.h"
#include "edgedata.h"
#include "paneldata.h"
#include "matrix.h"
#include "vector.h"
#include "container.h"




class MeshData {

  public:

    MeshData( int Verbosity = 32, FILE *Out = NULL ) ;
   ~MeshData( void ) {}

   void Clear( void ) ;
   void SetName( std::string &NewName )  { Name = NewName ; }
   bool MatchPanel( void ) ;
   void AddPoint( const HBEM::Point2D &p ) ;
   void AddEdge( const EdgeData &NewEdge ) ;
   void AddPanel( const PointData &NewPanel ) ;
   void AddExteriorDomain( int DomainId ) ;
   void AddPanelWidth( double PanelWidth ) ;
   void ComputeProduct( HBEM::Vector &x, const HBEM::Vector &in ) const ;
   int32_t LeftIndex( const HBEM::Position &loc ) const ;
   int AssembleRHS( HBEM::Vector &f ) const ;
   int Solve( HBEM::Vector &x ) const ;
   int Assemble( HBEM::Matrix &A, HBEM::Vector &f ) const ;
   int PerformPanelClustering( void ) ;
   int LogInfo( const char *Message, int Nesting = 0 ) const ;
   int LogAlert( const char *Message, int Nesting = 0 ) const ;
   int ComputeAreaData( AreaData &A0, const HBEM::Vector &x ) const ;
   int Query( const HBEM::Point2D &, std::vector<HBEM::Position> & ) const ;

  private:

    int LogLevel ;
    FILE *Log ;

    std::string                     Name ;

    double                          xa, xo ;
    double                          ya, yo ;

    double                          hmin ;

    std::vector< PointData >        Panel ;
    std::vector< EdgeData >         Edge ;

    std::vector< PanelData >        Cluster ;

    uint32_t                        ExteriorDomain ;

} ;

#endif // __HBEM_MESHDATA_H
