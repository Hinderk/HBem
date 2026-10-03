
#ifndef __HBEM_MATRIX_H
#define __HBEM_MATRIX_H

#include <map>
#include "container.h"



namespace HBEM {

  class Vector ;


  class Matrix {

    public:

      Matrix( void ) ;
     ~Matrix( void ) ;

      int Compress( double threshold ) ;
      int Factorise( void ) ;
      int Solve( Vector &x, const Vector &f ) ;

      void Zero( void ) ;
      void Clear( void ) ;
      void Reset( void ) ;

      int64_t Size( void ) const ;

      double& operator()( uint32_t row, uint32_t col ) ;

    private:

      int CompressArrays( double threshold ) ;
      int ResizeArrays( uint64_t newlength ) ;

    private:

      double   *Ax ;

      int64_t  *Ai ;
      int64_t  *Ap ;

      uint32_t  size ;

      void     *LU ;

      std::map< uint64_t, double > raw ;

  } ;

}

#endif // __HBEM_MATRIX_H
