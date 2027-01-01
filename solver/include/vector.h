
#ifndef __HBEM_VECTOR_H
#define __HBEM_VECTOR_H

#include <cstdint>



namespace HBEM {

  class Matrix ;


  class Vector {

    friend class Matrix ;

    public:

      Vector( uint64_t length ) ;
      Vector( void ) ;
     ~Vector( void ) ;

      Vector& operator=( const Vector &v ) ;
      Vector& operator=( double val ) ;

      Vector& operator+=( const Vector &v ) ;
      Vector& operator-=( const Vector &v ) ;

      Vector operator*( const Matrix &A ) const ;
      double operator*( const Vector &v ) const ;

      void Resize( uint64_t length ) ;

      void Update( double scaling, const Vector &v ) ;
      void Update( const Vector &v, double scaling ) ;

      double Norm( void ) const ;
      uint64_t Size( void ) const { return size ; }

      double  operator()( uint64_t index ) const ;
      double& operator()( uint64_t index ) ;

//    private:

      double    *f ;
      uint64_t   size ;

  } ;

}

#endif // __HBEM_VECTOR_H
