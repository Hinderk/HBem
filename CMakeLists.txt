
CMAKE_MINIMUM_REQUIRED( VERSION 3.15.0 )

PROJECT( HBem C CXX )

# Locate the threading libraries to link the HBem solver against ...

FIND_PACKAGE( "Threads" )

# Locate any third party libraries required to build the solver:

FIND_PACKAGE( "UMFPACK" )

FIND_LIBRARY( ALG_LIBRARY NAMES "alglib" )
FIND_PATH( ALG_HEADER NAMES "alglibinternal.h" PATH_SUFFIXES "alglib" )

INCLUDE( FindPackageHandleStandardArgs )

FIND_PACKAGE_HANDLE_STANDARD_ARGS( "ALGLIB"
  DEFAULT_MSG
  ALG_LIBRARY
  ALG_HEADER
)

IF( ${ALGLIB_FOUND} )
  ADD_LIBRARY( ALGLIB::ALGLIB UNKNOWN IMPORTED )
  SET_TARGET_PROPERTIES(
    ALGLIB::ALGLIB
    PROPERTIES
    IMPORTED_LOCATION "${ALG_LIBRARY}"
    INTERFACE_INCLUDE_DIRECTORIES "${ALG_DIRECTORY}"
  )
ENDIF()

MARK_AS_ADVANCED( ALG_LIBRARY {ALG_DIRECTORY )

# The following switch turns the automated unit tests on or off. To
# disable the compilation of test code simply remove the line below.

ENABLE_TESTING()

# Add contributions by third parties used by the HBem solver here:

ADD_SUBDIRECTORY( "libs" )

# Define the folders containing the source code of the HBem solver:

ADD_SUBDIRECTORY( "solver" )

# The folder below contains shared objects that implement a mechanism
# to enforce arbitrary boundary conditions:

ADD_SUBDIRECTORY( "plugins" )
