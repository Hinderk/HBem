
#ifndef __HBEM_MATRIX_H
#define __HBEM_MATRIX_H

#include <cstdint>



namespace HBEM {

  class Vector ;


  // A dense square matrix with its coefficients stored column by column

  class Matrix {

    public:

      Matrix( uint64_t size ) ;
      Matrix( void ) ;
     ~Matrix( void ) ;

      Matrix( const Matrix & ) = delete ;
      Matrix& operator=( const Matrix & ) = delete ;

      int Resize( uint64_t size ) ;

      // The coefficients are replaced by the LR factors of the matrix!

      int Solve( Vector &x, const Vector &f ) ;

      double& operator()( uint64_t row, uint64_t col ) ;

    private:

      double   *Ax ;

      uint64_t  cols ;
      uint64_t  reserved ;     // Number of coefficients allocated

  } ;

}

#endif // __HBEM_MATRIX_H
