
#ifndef __HBEM_PARALLEL_H
#define __HBEM_PARALLEL_H

#include <atomic>
#include <cstddef>
#include <thread>
#include <vector>



namespace HBEM {


  // Invoke Task( n ) for each n in the range 0 ... Count - 1 employing all
  // available processor cores. The order of execution is undefined, hence
  // the tasks must not write to shared data.

  template < typename F > void ParallelFor( size_t Count, F Task )
  {
    std::atomic< size_t > Next( 0 ) ;
    auto Work = [ & ] {
      for ( size_t n = Next ++ ; n < Count ; n = Next ++ )  Task( n ) ;
    } ;
    std::vector< std::thread > Pool ;
    const unsigned Cores = std::thread::hardware_concurrency() ;
    for ( unsigned t = 1 ; t < Cores && t < Count ; t ++ )
      Pool.emplace_back( Work ) ;
    Work() ;
    for ( auto &T : Pool )  T.join() ;
  }

}

#endif // __HBEM_PARALLEL_H
