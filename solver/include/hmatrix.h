
#ifndef __HBEM_HMATRIX_H
#define __HBEM_HMATRIX_H

#include <cstddef>
#include <cstdint>
#include <functional>
#include <vector>

#include "container.h"



namespace HBEM {


  // Compute the coefficient of a matrix for a given row & column

  typedef std::function< double( size_t, size_t ) > Coefficient_t ;


  // Each row & column of the matrix is associated with a panel. All panels
  // which form a smooth part of the boundary share the same section.

  struct Site {

    Point2D  position ;
    int32_t  domain ;
    int32_t  section ;

  } ;


  // A hierarchical matrix: The interaction of two groups of panels which are
  // far apart from each other is represented by the product of two matrices
  // of low rank. These are computed by "Adaptive Cross Approximation" (ACA).
  // Hence, the storage required is proportional to N * log(N) instead of N^2.

  class HMatrix {

    public:

      HMatrix( const std::vector< Site > &Sites, const Coefficient_t &A,
               double accuracy, double threshold ) ;

      void Multiply( const std::vector< double > &x,
                     std::vector< double > &y ) const ;

      uint64_t Storage( void ) const ;    // Storage required in bytes

    private:

      struct Cluster {

        size_t   first, last ;            // Range of rows or columns
        int32_t  left, right ;            // Index of the descendants
        bool     single ;                 // Merely one domain involved?
        double   xa, xo, ya, yo ;         // Bounding box

      } ;

      struct Block {

        size_t                 row, rows ;
        size_t                 col, cols ;
        size_t                 rank ;     // Zero if stored as dense matrix
        bool                   lowrank ;
        std::vector< double >  U, V ;

      } ;

      struct Task {

        size_t  first, last ;             // Range of blocks
        size_t  row, end ;                // Range of rows affected

      } ;

    private:

      int32_t Divide( const std::vector< Site > &, size_t, size_t ) ;
      void Partition( int32_t RowCluster, int32_t ColumnCluster ) ;
      void Fill( Block &B, const Coefficient_t &A ) const ;
      void Approximate( Block &B, const Coefficient_t &A ) const ;
      void Schedule( void ) ;

    private:

      size_t                  size ;
      double                  accuracy ;
      double                  threshold ;

      std::vector< Cluster >  Tree ;
      std::vector< Block >    Blocks ;
      std::vector< Task >     Tasks ;

  } ;

}

#endif // __HBEM_HMATRIX_H
