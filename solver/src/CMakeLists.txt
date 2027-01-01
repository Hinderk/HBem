
SET( SRCFILES "domaindata.cpp" "openfile.cpp" "dlfcn.cpp"
              "bemplugin.cpp" "vector.cpp" "areadata.cpp"
              "meshdata.cpp" "pointdata.cpp" "matrix.cpp"
              "zkey.cpp" )

# Create the target for the build system ...

ADD_EXECUTABLE( ${SOLVER} "hbem.cpp" )

ADD_LIBRARY( "${LIBNAME}" OBJECT ${SRCFILES} )

TARGET_LINK_LIBRARIES( ${SOLVER} ${LIBNAME} )
TARGET_LINK_LIBRARIES( ${SOLVER} ALGLIB::ALGLIB )
TARGET_LINK_LIBRARIES( ${SOLVER} ${UMFPACK_LIBRARY} )
TARGET_LINK_LIBRARIES( ${SOLVER} CmdLine::CmdLine )


ADD_LIBRARY( ${LIBNAME}::${LIBNAME} ALIAS ${LIBNAME} )


TARGET_INCLUDE_DIRECTORIES(
  ${LIBNAME}
  PUBLIC
    $<BUILD_INTERFACE:${CMAKE_BINARY_DIR}>/include
    $<BUILD_INTERFACE:${CMAKE_SOURCE_DIR}>
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/../include>
)
