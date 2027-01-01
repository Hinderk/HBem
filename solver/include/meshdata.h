
#ifndef __HBEM_MESHDATA_H
#define __HBEM_MESHDATA_H

#include <vector>
#include <sstream>

#include "pointdata.h"
#include "areadata.h"
#include "edgedata.h"
#include "matrix.h"
#include "vector.h"
#include "container.h"




class MeshData {

  public:

    MeshData( int Verbosity = 32, FILE *Out = NULL ) ;
   ~MeshData( void ) {}

    void SetName( std::string &NewName )  { Name = NewName ; }
    void Clear( void ) ;
    void AddPoint( const HBEM::Point2D &p ) ;
    void AddEdge( const EdgeData &NewEdge ) ;
    void AddPanel( const PointData &NewPanel ) ;
    void AddExteriorDomain( int DomainId ) ;
    void AddPanelWidth( double PanelWidth ) ;
    void AssignDOFIndices( void ) ;
    void ComputeProduct( HBEM::Vector &x, const HBEM::Vector &in ) const ;
    void ComputeTransposed( HBEM::Vector &x, const HBEM::Vector &in ) const ;
    bool MatchPanel( void ) ;
    int ComputeAreaData( AreaData &A0, const HBEM::Vector &x ) ;
    int AssembleRHS( HBEM::Vector &f ) const ;
    int Solve( HBEM::Vector &, HBEM::Matrix &, const HBEM::Vector & ) const ;
    int Assemble( HBEM::Matrix &A, HBEM::Vector &f ) const ;
    int LogInfo( const char *Message, int Nesting = 0 ) const ;
    int LogAlert( const char *Message, int Nesting = 0 ) const ;
    int SetBitCount( void ) ;
    int Query( const HBEM::Point2D &, std::vector<HBEM::Position> & ) const ;
    int32_t LeftIndex( const HBEM::Position &loc ) const ;

  private:

    int                             LogLevel ;
    FILE                           *Log ;

    std::string                     Name ;

    double                          xa, xo ;
    double                          ya, yo ;

    double                          hmin ;
    double                          range ;

    uint64_t                        xmax ;
    uint64_t                        ymax ;

    std::vector< PointData >        Panel ;
    std::vector< EdgeData >         Edge ;

    uint32_t                        ExteriorDomain ;

} ;

#endif // __HBEM_MESHDATA_H
