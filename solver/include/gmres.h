
#ifndef __HBEM_GMRES_H
#define __HBEM_GMRES_H

#include <cstddef>
#include <vector>

#include "hmatrix.h"



namespace HBEM {


  // An approximate inverse of a matrix which merely takes the interaction of
  // adjacent panels into account. It is used to speed up the iteration, thus
  // single precision is sufficient.

  class BlockInverse {

    public:

      typedef std::vector< size_t > Index_t ;

      BlockInverse( const std::vector< Index_t > &Index,
                    const Coefficient_t &A ) ;

      bool Valid( void ) const { return valid ; }

      void Apply( const std::vector< double > &r,
                  std::vector< double > &z ) const ;

    private:

      bool                                valid ;

      std::vector< Index_t >              Index ;
      std::vector< std::vector< float > > Factors ;
      std::vector< std::vector< int > >   Pivots ;

  } ;


  // Solve A * x = f by means of the "Generalised Minimal Residual" method.
  // The function returns false unless |f - A * x| < tolerance * |f|.

  bool GMRES( const HMatrix &A, const BlockInverse &M,
              const std::vector< double > &f, std::vector< double > &x,
              double tolerance, int &steps ) ;

  double Norm( const std::vector< double > &x ) ;

}

#endif // __HBEM_GMRES_H
