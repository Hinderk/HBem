
#ifndef __HBEM_MESHDATA_H
#define __HBEM_MESHDATA_H

#include <vector>

#include "pointdata.h"
#include "areadata.h"
#include "edgedata.h"
#include "matrix.h"
#include "vector.h"
#include "container.h"




// Describe the solution of the BEM equations with a compressed matrix:

struct SolverData {

  uint64_t  storage ;         // Storage required for the matrix in bytes
  int       steps ;           // Number of iterations
  double    residual ;        // Relative error of the BEM equations

} ;



class MeshData {

  public:

    MeshData( void ) ;
   ~MeshData( void ) {}

   void Clear( void ) ;
   void SetName( std::string &NewName )  { Name = NewName ; }
   bool MatchPanel( void ) ;
   void AddPoint( const HBEM::Point2D &p ) ;
   void AddEdge( const EdgeData &NewEdge ) ;
   void AddPanel( const PointData &NewPanel ) ;
   void AddExteriorDomain( int DomainId ) ;
   uint64_t PanelCount( void ) const { return Panel.size() ; }
   int32_t LeftIndex( const HBEM::Position &loc ) const ;
   int Assemble( HBEM::Matrix &A, HBEM::Vector &f ) const ;
   void Expand( HBEM::Vector &x, const HBEM::Vector &y ) const ;
   int SolveCompressed( HBEM::Vector &x, SolverData &Data ) const ;
   int ComputeAreaData( AreaData &A0, const HBEM::Vector &x ) const ;
   int Query( const HBEM::Point2D &, std::vector<HBEM::Position> & ) const ;

  private:

    int CheckConditions( void ) const ;
    double Coefficient( size_t row, size_t col ) const ;

  private:

    std::string                     Name ;

    double                          xa, xo ;
    double                          ya, yo ;

    std::vector< PointData >        Panel ;
    std::vector< EdgeData >         Edge ;

    uint32_t                        ExteriorDomain ;

} ;

#endif // __HBEM_MESHDATA_H
