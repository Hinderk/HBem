# Chatprotokoll HBem, 25.12.2026

Erzeugt aus der Verlaufsdatei von Claude Code (Sitzung vom 25.12.2026, 20:14 bis 21:24 Uhr, Ortszeit).
Alle Nachrichten sind im Wortlaut übernommen. Befehle und ihre Ausgaben stehen in den aufklappbaren Blöcken.

- Nachrichten des Nutzers: 17
- Antworttexte von Claude: 37
- Werkzeugaufrufe: 130, davon mit Fehler beendet: 1

Nicht enthalten sind interne Metadaten und Systemhinweise von Claude Code, Bilddaten sowie die Arbeit an diesem Protokoll selbst.
Es endet deshalb mit der Bitte, es zu schreiben.

---

## 1. Nutzer (20:14:03)

```text
schau dir das Projekt an und builde es
```


**Claude (20:14:04):**

Ich sehe mir zuerst Struktur und Build-System an.

<details>
<summary>Bash (20:14:04): git ls-files | head -200 &amp;&amp; echo "--- count" &amp;&amp; git ls-files | wc -l &amp;&amp; echo "--- untracked/ignored"</summary>

```sh
git ls-files | head -200 && echo "--- count" && git ls-files | wc -l && echo "--- untracked/ignored" && git status --short --ignored && ls -la
```

Ergebnis:

```text
.gitignore
.gitmodules
CMakeLists.txt
LICENSE
README.md
libs/CMakeLists.txt
libs/cmdline
plugins/CMakeLists.txt
plugins/include/bca.h
plugins/include/bcb.h
plugins/include/bcc.h
plugins/src/CMakeLists.txt
plugins/src/bca.cpp
plugins/src/bcb.cpp
plugins/src/bcc.cpp
plugins/tests/001/CMakeLists.txt
plugins/tests/001/main.cpp
plugins/tests/CMakeLists.txt
solver/CMakeLists.txt
solver/include/areadata.h
solver/include/bemfunction.h
solver/include/bemplugin.h
solver/include/container.h
solver/include/defines.h
solver/include/domaindata.h
solver/include/edgedata.h
solver/include/matrix.h
solver/include/meshdata.h
solver/include/openfile.h
solver/include/plugin.h
solver/include/pointdata.h
solver/include/setup.h
solver/include/stopwatch.h
solver/include/vector.h
solver/src/CMakeLists.txt
solver/src/areadata.cpp
solver/src/bemplugin.cpp
solver/src/dlfcn.cpp
solver/src/domaindata.cpp
solver/src/hbem.cpp
solver/src/matrix.cpp
solver/src/meshdata.cpp
solver/src/openfile.cpp
solver/src/pointdata.cpp
solver/src/vector.cpp
solver/tests/001/CMakeLists.txt
solver/tests/001/TestSetup.cmake
solver/tests/001/input/01.bem
solver/tests/001/input/02.bem
solver/tests/001/input/03.bem
solver/tests/001/input/04.bem
solver/tests/001/main.cpp
solver/tests/002/CMakeLists.txt
solver/tests/002/main.cpp
solver/tests/003/CMakeLists.txt
solver/tests/003/TestSetup.cmake
solver/tests/003/input/01.bem
solver/tests/003/main.cpp
solver/tests/004/CMakeLists.txt
solver/tests/004/main.cpp
solver/tests/CMakeLists.txt
windows/dirent.h
windows/dlfcn.h
windows/getline.h
windows/timer.h
--- count
      65
--- untracked/ignored
total 40
drwxr-xr-x@ 12 thorsten  staff   384 Dec 25 20:13 .
drwxr-xr-x  15 thorsten  staff   480 Dec 25 20:13 ..
drwxr-xr-x  12 thorsten  staff   384 Dec 25 20:14 .git
-rw-r--r--   1 thorsten  staff     8 Dec 25 20:13 .gitignore
-rw-r--r--   1 thorsten  staff    94 Dec 25 20:13 .gitmodules
-rw-r--r--   1 thorsten  staff   752 Dec 25 20:13 CMakeLists.txt
-rw-r--r--   1 thorsten  staff  1070 Dec 25 20:13 LICENSE
-rw-r--r--   1 thorsten  staff   148 Dec 25 20:13 README.md
drwxr-xr-x   4 thorsten  staff   128 Dec 25 20:13 libs
drwxr-xr-x   6 thorsten  staff   192 Dec 25 20:13 plugins
drwxr-xr-x   6 thorsten  staff   192 Dec 25 20:13 solver
drwxr-xr-x   6 thorsten  staff   192 Dec 25 20:13 windows
```

</details>

<details>
<summary>Bash (20:14:06): find . -path ./.git -prune -o \( -iname 'CMakeLists.txt' -o -iname '*.cmake' -o -iname 'Makefile*' -</summary>

```sh
find . -path ./.git -prune -o \( -iname 'CMakeLists.txt' -o -iname '*.cmake' -o -iname 'Makefile*' -o -iname 'meson.build' -o -iname 'SConstruct' -o -iname 'configure*' -o -iname '*.pro' -o -iname 'README*' -o -iname 'INSTALL*' -o -iname '*.sln' -o -iname '*.vcxproj' -o -iname '*.xcodeproj' -o -iname 'Cargo.toml' -o -iname 'CMakePresets.json' \) -print; echo "--- tools"; which cmake ninja make clang++ g++ gfortran brew pkg-config; cmake --version; clang++ --version; uname -m
```

Ergebnis:

```text
./CMakeLists.txt
./README.md
./plugins/CMakeLists.txt
./solver/CMakeLists.txt
./libs/CMakeLists.txt
./plugins/tests/CMakeLists.txt
./plugins/src/CMakeLists.txt
./solver/tests/CMakeLists.txt
./solver/src/CMakeLists.txt
./plugins/tests/001/CMakeLists.txt
./solver/tests/001/CMakeLists.txt
./solver/tests/001/TestSetup.cmake
./solver/tests/003/CMakeLists.txt
./solver/tests/003/TestSetup.cmake
./solver/tests/004/CMakeLists.txt
./solver/tests/002/CMakeLists.txt
--- tools
/opt/homebrew/bin/cmake
ninja not found
/usr/bin/make
/usr/bin/clang++
/usr/bin/g++
gfortran not found
/opt/homebrew/bin/brew
pkg-config not found
cmake version 4.4.4

CMake suite maintained and supported by Kitware (kitware.com/cmake).
Apple clang version 21.0.0 (clang-2100.4.1.1)
Target: arm64-apple-darwin27.2.0
Thread model: posix
InstalledDir: /Library/Developer/CommandLineTools/usr/bin
arm64
```

</details>

<details>
<summary>Bash (20:14:08): for f in .gitignore .gitmodules README.md $(git ls-files | grep -E 'CMakeLists.txt|\.cmake$'); do ec</summary>

```sh
for f in .gitignore .gitmodules README.md $(git ls-files | grep -E 'CMakeLists.txt|\.cmake$'); do echo "=== $f"; cat "$f"; echo; done; echo "--- submodule"; git submodule status; ls -la libs libs/cmdline
```

Ergebnis:

```text
=== .gitignore
.VS
OUT

=== .gitmodules
[submodule "libs/cmdline"]
	path = libs/cmdline
	url = https://github.com/Hinderk/cmdline.git

=== README.md
# BEM solver for the Laplace Equation in 2D
This is just a toy project to learn about collocation methods & not intended for production purposes!

=== CMakeLists.txt

CMAKE_MINIMUM_REQUIRED( VERSION 3.15.0 )

PROJECT( HBem C CXX )

# Locate the threading libraries to link the HBem solver against ...

FIND_PACKAGE( "Threads" )

# Locate any third party libraries required to build the solver:

FIND_PACKAGE( "Umfpack" )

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

=== libs/CMakeLists.txt

# Use the following submodules to perform a build of the software:

ADD_SUBDIRECTORY( cmdline )

=== plugins/CMakeLists.txt

# Define the folder containing the source code ...

ADD_SUBDIRECTORY( "src" )
ADD_SUBDIRECTORY( "tests" )

=== plugins/src/CMakeLists.txt

INCLUDE( GenerateExportHeader )

###############################################################################
#
# Define the source files which must be compiled into shared objects ...
#
  FILE( GLOB SOURCES "*.cpp" )
#
###############################################################################
#
  FILE( MAKE_DIRECTORY "${CMAKE_BINARY_DIR}/modules" )

  SET( CMAKE_CXX_VISIBILITY_PRESET "hidden" )
  SET( CMAKE_VISIBILITY_INLINES_HIDDEN ON )

  INCLUDE_DIRECTORIES( ${CMAKE_CURRENT_BINARY_DIR} )
  INCLUDE_DIRECTORIES( ${CMAKE_SOURCE_DIR} )
  INCLUDE_DIRECTORIES( ${CMAKE_CURRENT_SOURCE_DIR}/../include )

  SET( SO_VERSION "1" )
  SET( MINOR_VERSION "0.0" )

  SET( LIB_VERSION ${SO_VERSION}.${MINOR_VERSION} )

  SET( BUILD_SHARED_LIBS ON )

  FOREACH( FILE ${SOURCES} )
    GET_FILENAME_COMPONENT( FILENAME ${FILE} NAME )
    STRING( REGEX REPLACE ".cpp$" "" TRUNK ${FILENAME} )
    STRING( TOUPPER ${TRUNK} LIBNAME )
    ADD_LIBRARY( ${LIBNAME} ${FILE} )
    TARGET_LINK_LIBRARIES( ${LIBNAME} HBEM::HBEM )

    ADD_CUSTOM_COMMAND(
      TARGET ${LIBNAME}
      POST_BUILD
      COMMAND ${CMAKE_COMMAND} -E copy
        $<TARGET_FILE:${LIBNAME}> ${CMAKE_BINARY_DIR}/modules
    )

    SET_TARGET_PROPERTIES( ${LIBNAME} PROPERTIES
      VERSION ${LIB_VERSION}
      SOVERSION ${SO_VERSION}
    )

    GENERATE_EXPORT_HEADER(
      ${LIBNAME}
      EXPORT_FILE_NAME "export_${TRUNK}.h"
    )

  ENDFOREACH( FILE )
#
###############################################################################

=== plugins/tests/001/CMakeLists.txt

###############################################################################
#
# Define the source files which must be compiled into the test driver...
#
  SET( SOURCES "main.cpp" )
#
###############################################################################
#
  SET( TEST_BIN "plugin-001" )
  SET( TESTNAME "dirichlet-01" )

  ADD_EXECUTABLE( ${TEST_BIN} ${SOURCES} )
  TARGET_LINK_LIBRARIES( ${TEST_BIN} BEMLIB::BEMLIB )
  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
#
  ADD_TEST( ${TESTNAME} ${TEST_BIN} )
#
###############################################################################

=== plugins/tests/CMakeLists.txt

# This cmake file collects all subdirectories whose names are simply
# numbers in the range 0-999 and creates a test for each of the
# directories it has encountered.

FILE( GLOB TEST_DIRECTORIES [0-9][0-9][0-9] )

# The variable TEST_DIRECTORIES stores a list of all directories which
# may contain a test driver for some unit test. These are all included
# in the list of subdirectories to be processed.

FOREACH( DIR ${TEST_DIRECTORIES} )
  GET_FILENAME_COMPONENT( TAIL ${DIR} NAME )
  IF( EXISTS ${DIR}/CMakeLists.txt )
    SUBDIRS( ${TAIL} )
  ENDIF( EXISTS ${DIR}/CMakeLists.txt )
ENDFOREACH(DIR)

# On Unix system which use GNU development tools to compile the source
# code test coverage information can be obtained from the build with the
# help of a tool called "gcov". To collect such coverage information
# certain compiler switches must be used during code generation and the
# resulting binary must be linked against a "gcov" library.

IF( UNIX AND ENABLE_TEST_COVERAGE )
  ADD_DEFINITIONS( -g -fprofile-arcs -ftest-coverage )
ENDIF( UNIX AND ENABLE_TEST_COVERAGE )

# On Unix system which use GNU development tools to compile the source
# code profiling information can be obtained from the executable with the
# help of a tool called "gprof". To collect such profiling information
# certain compiler switches must be used during code generation. On top
# of that the linker switch "-pg" must be used.

IF( UNIX AND ENABLE_CODE_PROFILING )
  ADD_DEFINITIONS( -pg )
ENDIF( UNIX AND ENABLE_CODE_PROFILING )

# The directory below contains those header files which constitute the
# interface of the current project. The unit tests will certainly need
# access to them, hence the directory is included into the search path
# by default on this level of the source tree. Using other projects is
# discouraged, as each unit test should be self-contained.

INCLUDE_DIRECTORIES( ${CMAKE_CURRENT_SOURCE_DIR}/../include )

=== solver/CMakeLists.txt

# Specify the name of the executable to be built by the project:

SET( SOLVER "hbem" )

# Specifiy the name of the object library used to compile & link
# the various test drivers:

SET( LIBNAME "BEMLIB" )

# Create an interface target for the build system ...

SET( HEADERS "HBEM" )

ADD_LIBRARY( ${HEADERS} INTERFACE )
ADD_LIBRARY( ${HEADERS}::${HEADERS} ALIAS ${HEADERS} )

TARGET_INCLUDE_DIRECTORIES(
  ${HEADERS}
  INTERFACE
    $<BUILD_INTERFACE:${CMAKE_CURRENT_BINARY_DIR}/src>
    $<BUILD_INTERFACE:${CMAKE_SOURCE_DIR}>
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
)

# Define the folders containing the source code of the solver.

ADD_SUBDIRECTORY( "src" )
ADD_SUBDIRECTORY( "tests" )

=== solver/src/CMakeLists.txt

SET( SRCFILES "domaindata.cpp" "openfile.cpp" "dlfcn.cpp"
              "bemplugin.cpp" "vector.cpp" "areadata.cpp"
              "meshdata.cpp" "matrix.cpp" "pointdata.cpp" )

# Create the target for the build system ...

ADD_EXECUTABLE( ${SOLVER} "hbem.cpp" )

ADD_LIBRARY( "${LIBNAME}" OBJECT ${SRCFILES} )

TARGET_LINK_LIBRARIES( ${SOLVER} ${LIBNAME} )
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

=== solver/tests/001/CMakeLists.txt
###############################################################################
#
# Define the source files which must be compiled into the test driver...
#
  SET( SOURCES "main.cpp" )
#
###############################################################################
#
# The following code is completely generic and may be recycled for all unit
# test in the project. The test setup is performed in the module "TestSetup"
# which is supposed to reside in the current directory. The CMake module will
# define the following variables: TEST_NAME, TEST_BIN and TEST_ARGS.
#
  IF( EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
    INCLUDE( ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
    IF( TEST_ARGS )
      FOREACH( ARGS ${TEST_ARGS} )
        IF( HOLD_NAME )
          SET( HOLD_ARGS ${ARGS} )
          SEPARATE_ARGUMENTS( HOLD_ARGS )
          ADD_TEST( ${TEST_NAME}-${HOLD_NAME} ${TEST_BIN} ${HOLD_ARGS} )
          SET( HOLD_NAME )
        ELSE( HOLD_NAME )
          SET( HOLD_NAME ${ARGS} )
        ENDIF( HOLD_NAME )
      ENDFOREACH( ARGS )
    ELSE( TEST_ARGS )
      ADD_TEST( ${TEST_NAME} ${TEST_BIN} )
    ENDIF( TEST_ARGS )
    ADD_EXECUTABLE( ${TEST_BIN} ${SOURCES} )
#
  ELSE( EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
#
# In case no dedicated setup script has been supplied for the unit test, a
# generic name for the test is derived from the current source path and the
# test is registered under this designation with the CTest system...
#
    IF( DEFINED SOURCES )
      SET( TEST_BIN "hbem-001" )
      ADD_EXECUTABLE( ${TEST_BIN} ${SOURCES} )
    ENDIF( DEFINED SOURCES )
#
  ENDIF( EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
#
  TARGET_LINK_LIBRARIES( ${TEST_BIN} CmdLine::CmdLine )
  TARGET_LINK_LIBRARIES( ${TEST_BIN} BEMLIB::BEMLIB )
  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
#
###############################################################################
#
# If the target platform is MS Windows test drivers need to find & load any
# dynamically linked library the test driver has been linked against. To this
# end they are copied into CMakes's current binary directory:
#
  IF( WIN32 )
    ADD_CUSTOM_COMMAND( POST_BUILD
      TARGET ${TEST_BIN}
      COMMAND ${CMAKE_COMMAND} -E copy
        $<TARGET_FILE:CmdLine::CmdLine>
        ${CMAKE_CURRENT_BINARY_DIR}
    )
  ENDIF( WIN32 )
#
###############################################################################
#
# If profiling information is required, the ENABLE_CODE_PROFILING variable
# must be defined. The profiling data can be obtained from the executable
# with the help of a tool called "gprof". Currently, this feature is not
# supported under the Windows operating system.
#
  IF( UNIX AND ENABLE_CODE_PROFILING )
    SET_TARGET_PROPERTIES( ${TEST_BIN} PROPERTIES LINK_FLAGS -pg )
  ENDIF( UNIX AND ENABLE_CODE_PROFILING )
#
# If information about test coverage is requested, the ENABLE_TEST_COVERAGE
# variable must be defined. The coverage data is generated on Unix systems
# with the help of the "gcov" tool. Currently, test coverage reports are not
# supported under the Windows operating system.
#
  IF( UNIX AND ENABLE_TEST_COVERAGE )
    TARGET_LINK_LIBRARIES( ${TEST_BIN} gcov )
  ENDIF( UNIX AND ENABLE_TEST_COVERAGE )
#
###############################################################################

=== solver/tests/001/TestSetup.cmake

###############################################################################
#
#   Test reading domain data from an input file ...
#
###############################################################################
#
# This file is used to configure the test driver, which is going to be added
# to the list of tests one directory level above this one. Note, that this
# module is simply included in the "CMakeLists.txt" file which resides in the
# subdirectory "tests" of the source tree.
#
###############################################################################

# This string below is used to identify the test.

SET( TEST_NAME "ReadDomainData" )

# The name of the binary to be invoked by the "CTest" subsystem. Note
# that in some cases the test driver may be some script, which resides
# in the source tree. In such a situation further CMake directives
# may be included in this file to setup the test environment...

SET( TEST_BIN "hbem-001" )

# Copy miscellaneous data files into the build tree to enable testing ...

FILE( GLOB INPUTS "input/*.bem" )
FOREACH( FILE ${INPUTS} )
  GET_FILENAME_COMPONENT( NAME ${FILE} NAME )
  CONFIGURE_FILE( ${FILE} ${CMAKE_CURRENT_BINARY_DIR}/${NAME} COPYONLY )
ENDFOREACH( FILE )

# The following list, contained in the variable TEST_ARGS, may be used to
# define arguments which will be passed on to the test driver specified by
# TEST_BIN. Note, that an empty list of test arguments will cause the
# build system to skip tests in the current source directory. Hence, use
# whitespace enclosed in quotes to indicate the lack of arguments. Each
# test carries a name, which preceeds the parameter list. To perform a
# number of tests with varying command line switches, use the following
# syntax: <Name 1> "<Switch 11> ...<Switch 1n>" <Name 2> "<Switch 21> ...
# <Switch 2n>" <Name 3> "  " <Name 4> "<Switch 41> ...<Switch 4n>"

SET( TEST_ARGS 01 "01.bem" 02 "02.bem" )

=== solver/tests/002/CMakeLists.txt
###############################################################################
#
# Define the source files which must be compiled into the test driver...
#
  SET( SOURCES "main.cpp" )
#
###############################################################################
#
# The following code is completely generic and may be recycled for all unit
# test in the project. The test setup is performed in the module "TestSetup"
# which is supposed to reside in the current directory. The CMake module will
# define the following variables: TEST_NAME, TEST_BIN and TEST_ARGS.
#
  IF( EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
    INCLUDE( ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
    IF( TEST_ARGS )
      FOREACH( ARGS ${TEST_ARGS} )
        IF( HOLD_NAME )
          SET( HOLD_ARGS ${ARGS} )
          SEPARATE_ARGUMENTS( HOLD_ARGS )
          ADD_TEST( ${TEST_NAME}-${HOLD_NAME} ${TEST_BIN} ${HOLD_ARGS} )
          SET( HOLD_NAME )
        ELSE( HOLD_NAME )
          SET( HOLD_NAME ${ARGS} )
        ENDIF( HOLD_NAME )
      ENDFOREACH( ARGS )
    ELSE( TEST_ARGS )
      ADD_TEST( ${TEST_NAME} ${TEST_BIN} )
    ENDIF( TEST_ARGS )
    ADD_EXECUTABLE( ${TEST_BIN} ${SOURCES} )
#
  ELSE( EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
#
# In case no dedicated setup script has been supplied for the unit test, a
# generic name for the test is derived from the current source path and the
# test is registered under this designation with the CTest system...
#
    IF( DEFINED SOURCES )
      SET( TEST_BIN "hbem-002" )
      ADD_EXECUTABLE( ${TEST_BIN} ${SOURCES} )
    ENDIF( DEFINED SOURCES )
#
  ENDIF( EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
#
  TARGET_LINK_LIBRARIES( ${TEST_BIN} CmdLine::CmdLine )
  TARGET_LINK_LIBRARIES( ${TEST_BIN} BEMLIB::BEMLIB )
  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
#
###############################################################################
#
# If the target platform is MS Windows test drivers need to find & load any
# dynamically linked library the test driver has been linked against. To this
# end they are copied into CMakes's current binary directory:
#
  IF( WIN32 )
    ADD_CUSTOM_COMMAND( POST_BUILD
      TARGET ${TEST_BIN}
      COMMAND ${CMAKE_COMMAND} -E copy
        $<TARGET_FILE:CmdLine::CmdLine>
        ${CMAKE_CURRENT_BINARY_DIR}
    )
  ENDIF( WIN32 )
#
###############################################################################
#
# If profiling information is required, the ENABLE_CODE_PROFILING variable
# must be defined. The profiling data can be obtained from the executable
# with the help of a tool called "gprof". Currently, this feature is not
# supported under the Windows operating system.
#
  IF( UNIX AND ENABLE_CODE_PROFILING )
    SET_TARGET_PROPERTIES( ${TEST_BIN} PROPERTIES LINK_FLAGS -pg )
  ENDIF( UNIX AND ENABLE_CODE_PROFILING )
#
# If information about test coverage is requested, the ENABLE_TEST_COVERAGE
# variable must be defined. The coverage data is generated on Unix systems
# with the help of the "gcov" tool. Currently, test coverage reports are not
# supported under the Windows operating system.
#
  IF( UNIX AND ENABLE_TEST_COVERAGE )
    TARGET_LINK_LIBRARIES( ${TEST_BIN} gcov )
  ENDIF( UNIX AND ENABLE_TEST_COVERAGE )
#
###############################################################################

=== solver/tests/003/CMakeLists.txt
###############################################################################
#
# Define the source files which must be compiled into the test driver...
#
  SET( SOURCES "main.cpp" )
#
###############################################################################
#
# The following code is completely generic and may be recycled for all unit
# test in the project. The test setup is performed in the module "TestSetup"
# which is supposed to reside in the current directory. The CMake module will
# define the following variables: TEST_NAME, TEST_BIN and TEST_ARGS.
#
  IF( EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
    INCLUDE( ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
    IF( TEST_ARGS )
      FOREACH( ARGS ${TEST_ARGS} )
        IF( HOLD_NAME )
          SET( HOLD_ARGS ${ARGS} )
          SEPARATE_ARGUMENTS( HOLD_ARGS )
          ADD_TEST( ${TEST_NAME}-${HOLD_NAME} ${TEST_BIN} ${HOLD_ARGS} )
          SET( HOLD_NAME )
        ELSE( HOLD_NAME )
          SET( HOLD_NAME ${ARGS} )
        ENDIF( HOLD_NAME )
      ENDFOREACH( ARGS )
    ELSE( TEST_ARGS )
      ADD_TEST( ${TEST_NAME} ${TEST_BIN} )
    ENDIF( TEST_ARGS )
    ADD_EXECUTABLE( ${TEST_BIN} ${SOURCES} )
#
  ELSE( EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
#
# In case no dedicated setup script has been supplied for the unit test, a
# generic name for the test is derived from the current source path and the
# test is registered under this designation with the CTest system...
#
    IF( DEFINED SOURCES )
      SET( TEST_BIN "hbem-003" )
      ADD_EXECUTABLE( ${TEST_BIN} ${SOURCES} )
    ENDIF( DEFINED SOURCES )
#
  ENDIF( EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
#
  TARGET_LINK_LIBRARIES( ${TEST_BIN} CmdLine::CmdLine )
  TARGET_LINK_LIBRARIES( ${TEST_BIN} BEMLIB::BEMLIB )
  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
#
###############################################################################
#
# If the target platform is MS Windows test drivers need to find & load any
# dynamically linked library the test driver has been linked against. To this
# end they are copied into CMakes's current binary directory:
#
  IF( WIN32 )
    ADD_CUSTOM_COMMAND( POST_BUILD
      TARGET ${TEST_BIN}
      COMMAND ${CMAKE_COMMAND} -E copy
        $<TARGET_FILE:CmdLine::CmdLine>
        ${CMAKE_CURRENT_BINARY_DIR}
    )
  ENDIF( WIN32 )
#
###############################################################################
#
# If profiling information is required, the ENABLE_CODE_PROFILING variable
# must be defined. The profiling data can be obtained from the executable
# with the help of a tool called "gprof". Currently, this feature is not
# supported under the Windows operating system.
#
  IF( UNIX AND ENABLE_CODE_PROFILING )
    SET_TARGET_PROPERTIES( ${TEST_BIN} PROPERTIES LINK_FLAGS -pg )
  ENDIF( UNIX AND ENABLE_CODE_PROFILING )
#
# If information about test coverage is requested, the ENABLE_TEST_COVERAGE
# variable must be defined. The coverage data is generated on Unix systems
# with the help of the "gcov" tool. Currently, test coverage reports are not
# supported under the Windows operating system.
#
  IF( UNIX AND ENABLE_TEST_COVERAGE )
    TARGET_LINK_LIBRARIES( ${TEST_BIN} gcov )
  ENDIF( UNIX AND ENABLE_TEST_COVERAGE )
#
###############################################################################

=== solver/tests/003/TestSetup.cmake

###############################################################################
#
#   Test reading domain data from an input file ...
#
###############################################################################
#
# This file is used to configure the test driver, which is going to be added
# to the list of tests one directory level above this one. Note, that this
# module is simply included in the "CMakeLists.txt" file which resides in the
# subdirectory "tests" of the source tree.
#
###############################################################################

# This string below is used to identify the test.

SET( TEST_NAME "ComputeWindingNumbers" )

# The name of the binary to be invoked by the "CTest" subsystem. Note
# that in some cases the test driver may be some script, which resides
# in the source tree. In such a situation further CMake directives
# may be included in this file to setup the test environment...

SET( TEST_BIN "hbem-003" )

# Copy miscellaneous data files into the build tree to enable testing ...

FILE( GLOB INPUTS "input/*.bem" )
FOREACH( FILE ${INPUTS} )
  GET_FILENAME_COMPONENT( NAME ${FILE} NAME )
  CONFIGURE_FILE( ${FILE} ${CMAKE_CURRENT_BINARY_DIR}/${NAME} COPYONLY )
ENDFOREACH( FILE )

# The following list, contained in the variable TEST_ARGS, may be used to
# define arguments which will be passed on to the test driver specified by
# TEST_BIN. Note, that an empty list of test arguments will cause the
# build system to skip tests in the current source directory. Hence, use
# whitespace enclosed in quotes to indicate the lack of arguments. Each
# test carries a name, which preceeds the parameter list. To perform a
# number of tests with varying command line switches, use the following
# syntax: <Name 1> "<Switch 11> ...<Switch 1n>" <Name 2> "<Switch 21> ...
# <Switch 2n>" <Name 3> "  " <Name 4> "<Switch 41> ...<Switch 4n>"

SET( TEST_ARGS 01 "01.bem ../../../modules" )

=== solver/tests/004/CMakeLists.txt
###############################################################################
#
# Define the source files which must be compiled into the test driver...
#
  SET( SOURCES "main.cpp" )
#
###############################################################################
#
# The following code is completely generic and may be recycled for all unit
# test in the project. The test setup is performed in the module "TestSetup"
# which is supposed to reside in the current directory. The CMake module will
# define the following variables: TEST_NAME, TEST_BIN and TEST_ARGS.
#
  IF( EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
    INCLUDE( ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
    IF( TEST_ARGS )
      FOREACH( ARGS ${TEST_ARGS} )
        IF( HOLD_NAME )
          SET( HOLD_ARGS ${ARGS} )
          SEPARATE_ARGUMENTS( HOLD_ARGS )
          ADD_TEST( ${TEST_NAME}-${HOLD_NAME} ${TEST_BIN} ${HOLD_ARGS} )
          SET( HOLD_NAME )
        ELSE( HOLD_NAME )
          SET( HOLD_NAME ${ARGS} )
        ENDIF( HOLD_NAME )
      ENDFOREACH( ARGS )
    ELSE( TEST_ARGS )
      ADD_TEST( ${TEST_NAME} ${TEST_BIN} )
    ENDIF( TEST_ARGS )
    ADD_EXECUTABLE( ${TEST_BIN} ${SOURCES} )
#
  ELSE( EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
#
# In case no dedicated setup script has been supplied for the unit test, a
# generic name for the test is derived from the current source path and the
# test is registered under this designation with the CTest system...
#
    IF( DEFINED SOURCES )
      SET( TEST_BIN "hbem-004" )
      ADD_EXECUTABLE( ${TEST_BIN} ${SOURCES} )
    ENDIF( DEFINED SOURCES )
#
  ENDIF( EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/TestSetup.cmake )
#
  TARGET_LINK_LIBRARIES( ${TEST_BIN} CmdLine::CmdLine )
  TARGET_LINK_LIBRARIES( ${TEST_BIN} BEMLIB::BEMLIB )
  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
#
###############################################################################
#
# If the target platform is MS Windows test drivers need to find & load any
# dynamically linked library the test driver has been linked against. To this
# end they are copied into CMakes's current binary directory:
#
  IF( WIN32 )
    ADD_CUSTOM_COMMAND( POST_BUILD
      TARGET ${TEST_BIN}
      COMMAND ${CMAKE_COMMAND} -E copy
        $<TARGET_FILE:CmdLine::CmdLine>
        ${CMAKE_CURRENT_BINARY_DIR}
    )
  ENDIF( WIN32 )
#
###############################################################################
#
# If profiling information is required, the ENABLE_CODE_PROFILING variable
# must be defined. The profiling data can be obtained from the executable
# with the help of a tool called "gprof". Currently, this feature is not
# supported under the Windows operating system.
#
  IF( UNIX AND ENABLE_CODE_PROFILING )
    SET_TARGET_PROPERTIES( ${TEST_BIN} PROPERTIES LINK_FLAGS -pg )
  ENDIF( UNIX AND ENABLE_CODE_PROFILING )
#
# If information about test coverage is requested, the ENABLE_TEST_COVERAGE
# variable must be defined. The coverage data is generated on Unix systems
# with the help of the "gcov" tool. Currently, test coverage reports are not
# supported under the Windows operating system.
#
  IF( UNIX AND ENABLE_TEST_COVERAGE )
    TARGET_LINK_LIBRARIES( ${TEST_BIN} gcov )
  ENDIF( UNIX AND ENABLE_TEST_COVERAGE )
#
###############################################################################

=== solver/tests/CMakeLists.txt

# This cmake file collects all subdirectories whose names are simply
# numbers in the range 0-999 and creates a test for each of the
# directories it has encountered.

FILE( GLOB TEST_DIRECTORIES [0-9][0-9][0-9] )

# The variable TEST_DIRECTORIES stores a list of all directories which
# may contain a test driver for some unit test. These are all included
# in the list of subdirectories to be processed.

FOREACH( DIR ${TEST_DIRECTORIES} )
  GET_FILENAME_COMPONENT( TAIL ${DIR} NAME )
  IF( EXISTS ${DIR}/CMakeLists.txt )
    SUBDIRS( ${TAIL} )
  ENDIF( EXISTS ${DIR}/CMakeLists.txt )
ENDFOREACH(DIR)

# On Unix system which use GNU development tools to compile the source
# code test coverage information can be obtained from the build with the
# help of a tool called "gcov". To collect such coverage information
# certain compiler switches must be used during code generation and the
# resulting binary must be linked against a "gcov" library.

IF( UNIX AND ENABLE_TEST_COVERAGE )
  ADD_DEFINITIONS( -g -fprofile-arcs -ftest-coverage )
ENDIF( UNIX AND ENABLE_TEST_COVERAGE )

# On Unix system which use GNU development tools to compile the source
# code profiling information can be obtained from the executable with the
# help of a tool called "gprof". To collect such profiling information
# certain compiler switches must be used during code generation. On top
# of that the linker switch "-pg" must be used.

IF( UNIX AND ENABLE_CODE_PROFILING )
  ADD_DEFINITIONS( -pg )
ENDIF( UNIX AND ENABLE_CODE_PROFILING )

# The directory below contains those header files which constitute the
# interface of the current project. The unit tests will certainly need
# access to them, hence the directory is included into the search path
# by default on this level of the source tree. Using other projects is
# discouraged, as each unit test should be self-contained.

INCLUDE_DIRECTORIES( ${CMAKE_CURRENT_SOURCE_DIR}/../include )

--- submodule
-4c7a44e7b8a1544ee9ba8eced19e15621d605159 libs/cmdline
libs:
total 8
drwxr-xr-x   4 thorsten  staff  128 Dec 25 20:13 .
drwxr-xr-x@ 12 thorsten  staff  384 Dec 25 20:13 ..
-rw-r--r--   1 thorsten  staff   97 Dec 25 20:13 CMakeLists.txt
drwxr-xr-x   2 thorsten  staff   64 Dec 25 20:13 cmdline

libs/cmdline:
total 0
drwxr-xr-x  2 thorsten  staff   64 Dec 25 20:13 .
drwxr-xr-x  4 thorsten  staff  128 Dec 25 20:13 ..
```

</details>

<details>
<summary>Bash (20:14:09): wc -l solver/src/*.cpp solver/include/*.h plugins/src/*.cpp plugins/include/*.h solver/tests/*/main.</summary>

```sh
wc -l solver/src/*.cpp solver/include/*.h plugins/src/*.cpp plugins/include/*.h solver/tests/*/main.cpp plugins/tests/*/main.cpp windows/*.h && cat solver/src/hbem.cpp
```

Ergebnis:

```text
     138 solver/src/areadata.cpp
      28 solver/src/bemplugin.cpp
      79 solver/src/dlfcn.cpp
     895 solver/src/domaindata.cpp
     161 solver/src/hbem.cpp
     145 solver/src/matrix.cpp
     340 solver/src/meshdata.cpp
     108 solver/src/openfile.cpp
      14 solver/src/pointdata.cpp
      54 solver/src/vector.cpp
      55 solver/include/areadata.h
      24 solver/include/bemfunction.h
      24 solver/include/bemplugin.h
     122 solver/include/container.h
      70 solver/include/defines.h
      74 solver/include/domaindata.h
      27 solver/include/edgedata.h
      45 solver/include/matrix.h
      50 solver/include/meshdata.h
      23 solver/include/openfile.h
     106 solver/include/plugin.h
      38 solver/include/pointdata.h
      57 solver/include/setup.h
     195 solver/include/stopwatch.h
      38 solver/include/vector.h
      34 plugins/src/bca.cpp
      34 plugins/src/bcb.cpp
      34 plugins/src/bcc.cpp
      41 plugins/include/bca.h
      39 plugins/include/bcb.h
      39 plugins/include/bcc.h
      19 solver/tests/001/main.cpp
     122 solver/tests/002/main.cpp
      40 solver/tests/003/main.cpp
      46 solver/tests/004/main.cpp
      13 plugins/tests/001/main.cpp
    1027 windows/dirent.h
      28 windows/dlfcn.h
      54 windows/getline.h
      32 windows/timer.h
    4512 total

#include <stdlib.h>
#include <memory>
#include <iostream>

#include "domaindata.h"
#include "stopwatch.h"
#include "defines.h"
#include "meshdata.h"
#include "matrix.h"
#include "vector.h"
#include "cmdline/optionparser.h"

using namespace HBEM ;



int main( int argc, const char *argv[] )
{
  StopWatch T0 ;
  T0.Start() ;
  std::shared_ptr<OptionParser> Opts( CreateOptionParser( argc, argv ) ) ;
  int LOGLVL = Opts -> AddOption( 16, "-v", "--verbosity", "level" ) ;
  int OUTPUT = Opts -> AddOption( "", "-d", "--domain", "file" ) ;
  int VOLUME = Opts -> AddOption( "result.dat", "-o", "--output", "file" ) ;
  int INPUT = Opts -> AddOption( "", "-i", "--input", "file" ) ;
  int LOGFILE = Opts -> AddOption( "", "-l", "--log", "file" ) ;
  int PLUGIN = Opts -> AddOption( "", "-m", "--modulepath", "path" ) ;
  int SEARCH = Opts -> AddOption( ".", "-s", "--searchpath", "path" ) ;
  int MESH = Opts -> AddOption( 0.05d, "-w", "--meshsize", "width" ) ;
  int WIDTH = Opts -> AddOption( 0.01d, "-p", "--panelsize", "length" ) ;
  int MODULE = Opts -> AddOption( false, "-u", "--usemodules" ) ;
  int USAGE = Opts -> AddOption( false, "-?", "--help" ) ;
  Opts -> UseDefault( LOGLVL, true ) ;
  Opts -> UseDefault( VOLUME, true ) ;
  Opts -> UseDefault( MESH, true ) ;
  Opts -> UseDefault( WIDTH, true ) ;
  Opts -> UseDefault( SEARCH, true ) ;
  int State = Opts -> Parse() ;
  OptionValue Opt ;
  if ( State || Opts -> QueryOption( Opt, USAGE ) )
  {
    char Buffer[ 512 ], Output[ 512 ] ;
    Opts -> Usage( Buffer, 512 ) ;
    Opts -> Prettify( Output, Buffer, 512 ) ;
    fprintf( stdout, "%s\n", Output ) ;
    return 0 ;
  }
  Opts -> QueryOption( Opt, LOGLVL ) ;
  FILE *Out = NULL ;
  DomainData BEMData ;
  BEMData.ChangeLogLevel( Opt ) ;
  if ( Opts -> QueryOption( Opt, LOGFILE ) )
  {
    Out = fopen( Opt, "a+" ) ;
    BEMData.SetLog( Out ) ;
  }
  FILE *Log = Out ? Out : stdout ;
  int counter = Opts -> QueryOption( Opt, INPUT ) ;
  if ( counter < 1 )
  {
    fprintf( Log, "#E No domain files specified -- Aborting.\n" ) ;
    if ( Out )  fclose( Out ) ;
    return HBEM_NO_INPUT_FILES_SPECIFIED ;
  }
  BEMData.Start() ;
  std::string ModulePath ;
  counter = Opts -> QueryOption( Opt, PLUGIN ) ;
  while ( counter > 0 )
  {
    ModulePath += ":" ;
    ModulePath += (const char *) Opt ;
    counter = Opts -> NextOption( Opt ) ;
  }
  if ( Opts -> QueryOption( Opt, MODULE ) )
    BEMData.Load( ModulePath.c_str() ) ;
  counter = Opts -> QueryOption( Opt, SEARCH ) ;
  while ( counter > 0 )
  {
    int error = BEMData.Search( Opt ) ;
    if ( error > 0 )
    {
      fprintf( Log, "\n#E Search path too long -- Aborting." ) ;
      if ( Out )  fclose( Out ) ;
      return error ;
    }
    counter = Opts -> NextOption( Opt ) ;
  }
  counter = Opts -> QueryOption( Opt, INPUT ) ;
  while ( counter > 0 )
  {
    int error = BEMData.Read( Opt ) ;
    if ( error > 0 )
    {
      fprintf( Log, "\n#E Failed to parse domain data -- Aborting." ) ;
      if ( Out )  fclose( Out ) ;
      return error ;
    }
    counter = Opts -> NextOption( Opt ) ;
  }
  BEMData.Stop() ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  Opts -> QueryOption( Opt, WIDTH ) ;
  MeshData M0 ;
  fprintf( Log, "\n\n#I Creating the surface mesh ..." ) ;
  int error = BEMData.CreateMesh( M0, Opt ) ;
  if ( error > 0 )
  {
    fprintf( Log, "\n#E Mesh data inconsistent -- Aborting." ) ;
    if ( Out )  fclose( Out ) ;
    return error ;
  }
  fprintf( Log, "\n#I Mesh creation successful." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  fprintf( Log, "\n\n#I Assembling the BEM matrix ..." ) ;
  Matrix A ;
  Vector x, f ;
  error = M0.Assemble( A, f ) ;
  if ( error > 0 )
  {
    fprintf( Log, "\n#E Memory allocation problems -- Aborting." ) ;
    if ( Out )  fclose( Out ) ;
    return error ;
  }
  fprintf( Log, "\n#I Matrix assembly successful." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  fprintf( Log, "\n\n#I Computing the LR factorisation ..." ) ;
  error = A.Solve( x, f ) ;
  fprintf( Log, "\n#I Factorisation complete." ) ;
  fprintf( Log, "\n#I Linear BEM equations solved." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  fprintf( Log, "\n\n#I Recovering volume data ..." ) ;
  Opts -> QueryOption( Opt, MESH ) ;
  const double width = Opt ;
  fprintf( Log, "\n#I -- Mesh width: %g", width ) ;
  AreaData Area( width, width ) ;
  error = M0.ComputeAreaData( Area, x ) ;
  fprintf( Log, "\n#I Volume data reconstructed." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  fprintf( Log, "\n\n#I Storing the numerical results ..." ) ;
  Opts -> QueryOption( Opt, VOLUME ) ;
  fprintf( Log, "\n#I -- File name: %s", (const char *) Opt ) ;
  Area.Write( Opt, GNUPLOT ) ;
  fprintf( Log, "\n#I Output file created." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  fprintf( Log, "\n\n#I Total elapsed time: %i ms\n", T0.RealTime()/1000 ) ;
  if ( Opts -> QueryOption( Opt, OUTPUT ) )  BEMData.Write( Opt ) ;
  if ( Out )  fclose( Out ) ;
  return 0 ;
}
```

</details>


**Claude (20:14:12):**

Es fehlen zwei Voraussetzungen: Das Submodul `libs/cmdline` ist nicht ausgecheckt, und UMFPACK wird benötigt. Ich prüfe beides und lese den restlichen Quellcode.

<details>
<summary>Bash (20:14:14): brew list --versions | grep -iE 'suite-sparse|openblas|gcc|llvm|metis|libomp|ninja'; echo "--- brew </summary>

```sh
brew list --versions | grep -iE 'suite-sparse|openblas|gcc|llvm|metis|libomp|ninja'; echo "--- brew info"; brew info suite-sparse 2>/dev/null | head -20; echo "--- headers"; ls -d /opt/homebrew/include/suitesparse /opt/homebrew/include/umfpack.h /usr/local/include/umfpack.h /usr/local/include/suitesparse 2>&1; find /opt/homebrew /usr/local -iname '*umfpack*' 2>/dev/null | head; grep -rn -iE 'umfpack' solver plugins CMakeLists.txt; echo "--- user presets"; ls ~/git
```

Ergebnis:

```text
--- brew info
==> suite-sparse: stable 7.14.1 (bottled) (Formula)
Suite of Sparse Matrix Software
https://people.engr.tamu.edu/davis/suitesparse.html
Aliases: suitesparse
Not installed
From: https://github.com/Homebrew/homebrew-core/blob/HEAD/Formula/s/suite-sparse.rb
License: BSD-3-Clause AND LGPL-2.1-or-later AND GPL-2.0-or-later AND Apache-2.0 AND GPL-3.0-only AND (LGPL-3.0-or-later OR GPL-2.0-or-later)
==> Dependencies
Required (5): gcc, gmp, mpfr, openblas, libomp
==> Analytics
install: 2,887 (30 days), 7,893 (90 days), 48,063 (365 days)
install-on-request: 520 (30 days), 1,712 (90 days), 9,780 (365 days)
build-error: 1 (30 days)
--- headers
ls: /opt/homebrew/include/suitesparse: No such file or directory
ls: /opt/homebrew/include/umfpack.h: No such file or directory
ls: /usr/local/include/suitesparse: No such file or directory
ls: /usr/local/include/umfpack.h: No such file or directory
solver/tests/001/CMakeLists.txt:47:  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
solver/tests/003/CMakeLists.txt:47:  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
solver/tests/004/CMakeLists.txt:47:  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
solver/tests/002/CMakeLists.txt:47:  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
solver/src/matrix.cpp:5:#include <suitesparse/umfpack.h>
solver/src/matrix.cpp:137:    umfpack_dl_symbolic( cols, cols, Ap, Ai, Ax, &Tree, E, E ) ;
solver/src/matrix.cpp:138:    umfpack_dl_numeric( Ap, Ai, Ax, Tree, &LU, E, E ) ;
solver/src/matrix.cpp:139:    umfpack_dl_free_symbolic( &Tree ) ;
solver/src/matrix.cpp:140:    umfpack_dl_solve( UMFPACK_A, Ap, Ai, Ax, x.f, f.f, LU, E, E ) ;
solver/src/matrix.cpp:141:    umfpack_dl_free_numeric( &LU ) ;
solver/src/CMakeLists.txt:13:TARGET_LINK_LIBRARIES( ${SOLVER} ${UMFPACK_LIBRARY} )
plugins/tests/001/CMakeLists.txt:15:  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
CMakeLists.txt:12:FIND_PACKAGE( "Umfpack" )
--- user presets
DMARC-Reports
Fahrraeder
Finanzen
HBem
MoneyMoney scripts
Oktave
ProjektGesundheit
ProjektGesundheit_BAK
YetAnotherAddonManager
coreai-models
thOS
thSh2
```

</details>

<details>
<summary>Bash (20:14:15): for f in solver/include/{setup,defines,plugin,bemplugin,bemfunction,matrix,container,stopwatch,openf</summary>

```sh
for f in solver/include/{setup,defines,plugin,bemplugin,bemfunction,matrix,container,stopwatch,openfile}.h solver/src/{matrix,dlfcn,bemplugin,openfile}.cpp plugins/src/bca.cpp plugins/include/bca.h plugins/tests/001/main.cpp solver/tests/00{1,3,4}/main.cpp; do echo "=== $f"; cat "$f"; done; grep -rnE '[0-9]d\b' solver plugins --include=*.cpp --include=*.h
```

Ergebnis:

```text
=== solver/include/setup.h

#ifndef __HBEM_SETUP_H
#define __HBEM_SETUP_H

#include "plugin.h"
#include "defines.h"

#include <new>
#include <string.h>



template <class BEM_Plugin_t> class Setup {

  public:

    static int32_t Init( const Service_t *Service )
    {
      Plugin_t BEM ;
      BEM.Version = BEM_Plugin_t::Version ;
      if ( Service -> Version < BEM.Version )
      {
        BEM.Constructor = Setup::Create ;
        BEM.Destructor = Setup::Discard ;
        return Service ->
          Register( Service -> Registrar, BEM_Plugin_t::Type, &BEM ) ;
      }
      return HBEM_INCOMPATIBLE_PLUGIN_VERSION ;
    }

  private:

    static void* Create( Setup_t *Data )
    {
      try {
        BEM_Plugin_t *Handle = NULL ;
        Data -> State = 0 ;
        if ( strcmp( Data -> Type, BEM_Plugin_t::Type ) )
          Data -> State = HBEM_UNKNOWN_OBJECT_REQUESTED ;
        else
          Handle = new BEM_Plugin_t ;
        return Handle ;
      }
      catch ( const std::bad_alloc &e ) {
        Data -> State = HBEM_OBJECT_ALLOCATION_FAILED ;
      }
      return NULL ;
    }

    static void Discard( const void *Handle, Setup_t * )
    {
      delete (BEM_Plugin_t*) Handle ;
    }

} ;

#endif // __HBEM_SETUP_H
=== solver/include/defines.h
#ifndef __HBEM_DEFINES_H
#define __HBEM_DEFINES_H

#define HBEM_ABS_FILENAME_TOO_LONG 1000
#define HBEM_ILLEGAL_SEARCHPATH 1010
#define HBEM_INVALID_DOMAIN_FILE 1020
#define HBEM_FAILED_TO_OPEN_FILE 1030
#define HBEM_FAILED_TO_WRITE_FILE 1040
#define HBEM_LOGLEVEL_TOO_LOW 1050
#define HBEM_DOMAIN_DATA_MISMATCH 1060
#define HBEM_WRONG_FILE_FORMAT 1070
#define HBEM_INVALID_POINT_DATA 1080
#define HBEM_DUPLICATE_POINT_DATA 1090
#define HBEM_INVALID_SEGMENT_DATA 1100
#define HBEM_INVALID_VERTEX_DATA 1110
#define HBEM_DUPLICATE_SEGMENT_DATA 1120
#define HBEM_INVALID_DOMAIN_DATA 1130
#define HBEM_MISSING_VERTEX_DATA 1140
#define HBEM_DUPLICATE_DOMAIN_DATA 1150
#define HBEM_INVALID_BOUNDARY_DATA 1160
#define HBEM_DUPLICATE_BOUNDARY_DATA 1170
#define HBEM_MISSING_BOUNDARY_DATA 1180
#define HBEM_MISSING_SEGMENT_DATA 1190
#define HBEM_INVALID_MATERIAL_DATA 1200
#define HBEM_DUPLICATE_MATERIAL_DATA 1210
#define HBEM_UNKNOWN_BOUNDARY_CONDITION 1220
#define HBEM_UNSUPPORTED_PLUGIN 1230
#define HBEM_PLUGIN_DIRECTORY_NOT_FOUND 1230
#define HBEM_NO_PLUGINS_LOADED 1240
#define HBEM_INCOMPATIBLE_PLUGIN_VERSION 1250
#define HBEM_UNKNOWN_OBJECT_REQUESTED 1260
#define HBEM_OBJECT_ALLOCATION_FAILED 1270
#define HBEM_FAILED_TO_RESOLVE_SYMBOLS 1280
#define HBEM_FAILED_TO_LOAD_PLUGIN 1290
#define HBEM_TYPE_NOT_REGISTERED 1300
#define HBEM_MESH_WIDTH_TOO_SMALL 1310
#define HBEM_SIZE_LIMIT_EXCEEDED 1320
#define HBEM_BOUNDARY_CONDITIONS_UNMET 1330
#define HBEM_BOUNDARY_NOT_CLOSED 1340
#define HBEM_DISCONNECTED_SEGMENTS 1350
#define HBEM_MATRIX_RESIZING_FAILED 1360
#define HBEM_UNDEFINED_MATRIX 1370
#define HBEM_MATRIX_VECTOR_MISMATCH 1380
#define HBEM_COLLOCATION_MATRIX_BROKEN 1390
#define HBEM_INSUFFICIENT_AREADATA 1400
#define HBEM_UNKNOWN_OUTPUT_FORMAT 1410
#define HBEM_NO_DOMAIN_DATA_READ 1420
#define HBEM_NO_INPUT_FILES_SPECIFIED 1430
#define HBEM_MULTIPLE_EXTERIOR_DOMAINS 1440


#define HBEM_MAX_FILE_PATH_LENGTH  1024   // Size of buffer employed to
                                          // manipulate full file names

#define HBEM_DOMAIN_FILE_FORMAT   "1.0"
#define HBEM_AREA_FILE_FORMAT     "1.0"

#define HBEM_NO_ERROR_MESSAGES        2   // These numbers are used to
#define HBEM_NO_WARNING_MESSAGES      4   // control the verbosity of
#define HBEM_NO_PROGRESS_REPORTS      8   // the solver's log messages

#define HBEM_DEFAULT_VERBOSITY        8   // Default verbosity level

#define HBEM_SIZE_THRESHOLD ( 1 << 16 )   // Limit the total number of
                                          // degrees of freedom

#define HBEM_SHELL_ENV_SEARCHPATH   "HBEM_FILE_SEARCH_PATH"
#define HBEM_PLUGIN_DIRECTORY       "HBEM_PLUGIN_SEARCH_PATH"

#endif     // __HBEM_DEFINES_H
=== solver/include/plugin.h

#ifndef __PLUGIN_H
#define __PLUGIN_H

#include <cstdint>
#include <stdlib.h>

#ifndef RTLD_NOW
  #define RTLD_NOW  0x001
#endif



extern "C" {


  struct Service_t ;



  typedef struct Setup_t {

    const char              *Type ;
    int32_t                  State ;
    const struct Service_t  *Service ;

  } Setup_t ;



  typedef struct PluginVersion_t {

    bool operator<( const PluginVersion_t pv ) const
    {
      return Major < pv.Major ? true  :
             Major > pv.Major ? false :
             Minor < pv.Minor ;
    }

    uint16_t Major ;
    uint16_t Minor ;

  } PluginVersion_t ;




  typedef struct Plugin_t {

    typedef void* (*Create_t)( Setup_t * ) ;
    typedef void  (*Destroy_t)( const void *, Setup_t * ) ;

    PluginVersion_t  Version ;
    Create_t         Constructor ;
    Destroy_t        Destructor ;

  } Plugin_t ;



  typedef int32_t (*Register_t)( void *, const char *, const Plugin_t * ) ;
  typedef int32_t (*ServiceRequest_t)( void *, const char *, void * ) ;



  typedef struct Service_t {

    PluginVersion_t   Version ;
    void             *Registrar ;
    Register_t        Register ;
    ServiceRequest_t  Request ;

  } Service_t ;



  typedef int32_t (*Load_t)( const Service_t * ) ;
  typedef int32_t (*Unload_t)( void ) ;

}


class Plugin {

  public:

    Plugin() : SharedObject(NULL), Init(NULL), Exit(NULL), State(-1) {}

   ~Plugin() {}

    int init( const Service_t *S ) { return State ? State : Init(S) ; }
    int exit( void ) { return State ? State : Exit() ; }
    int state( void ) const { return State ; }

  protected:

    void *SharedObject ;

    Load_t Init ;
    Unload_t Exit ;

    int State ;

} ;

#endif // __PLUGIN_H
=== solver/include/bemplugin.h

#ifndef __HBEM_BEMPLUGIN_H
#define __HBEM_BEMPLUGIN_H

#include <cstdint>
#include <stdlib.h>

#include "windows/dlfcn.h"
#include "plugin.h"





class BEM_Plugin : public Plugin {

  public:

    BEM_Plugin( const char *Name, int Flags = RTLD_NOW ) ;
   ~BEM_Plugin( void ) ;

} ;

#endif // __HBEM_BEMPLUGIN_H
=== solver/include/bemfunction.h

#ifndef __HBEM_BEMFUNCTION_H
#define __HBEM_BEMFUNCTION_H

#include <cstdint>
#include <stdlib.h>

#include "pointdata.h"
#include "plugin.h"



struct BEM_Function {

    BEM_Function( void ) {}
    virtual ~BEM_Function( void ) {}

    virtual int Evaluate( PointData &MeshPoint ) = 0 ;
    virtual const char* QueryType( void ) const = 0 ;
    virtual PluginVersion_t Revision( void ) const = 0 ;

} ;

#endif // __HBEM_BEMFUNCTION_H
=== solver/include/matrix.h

#ifndef __HBEM_MATRIX_H
#define __HBEM_MATRIX_H

#include <cstdint>



namespace HBEM {

  class Vector ;


  class Matrix {

    public:

      Matrix( uint64_t size ) ;
      Matrix( void ) ;
     ~Matrix( void ) ;

      int Compress( double threshold ) ;
      int Solve( Vector &x, const Vector &f ) ;
      void Resize( uint64_t size ) ;

      double& operator()( uint64_t row, uint64_t col ) ;

    private:

      void Create( uint64_t size ) ;

    private:

      double   *Ax ;

      int64_t  *Ai ;
      int64_t  *Ap ;

      uint64_t  cols ;

  } ;

}

#endif // __HBEM_MATRIX_H
=== solver/include/container.h

#ifndef __HBEM_CONTAINER
#define __HBEM_CONTAINER

#include <cstdint>
#include <cmath>
#include <map>
#include <list>
#include <string>

class BEM_Function ;



namespace HBEM {


  struct Point2D {

    double dist( const Point2D &q ) const
    {
      return fabs( x - q.x ) + fabs( y - q.y ) ;
    }

    double x ;
    double y ;

  } ;


  struct Line2D {

    int32_t               Material ;
    std::list< int32_t >  Vertices ;

  } ;


  struct RobinBC {

    double c0 ;            // Function value
    double c1 ;            // Normal derivative
    double cr ;            // RHS of boundary c.

  } ;


  struct Boundary2D {

    std::string                   f ;
    std::list< int32_t >          Segments ;
    std::map< int32_t, RobinBC >  BC ;

  } ;


  struct Domain2D {

    double                           epsilon ;
    std::map< int32_t, Boundary2D >  Boundaries ;

  } ;


  struct Position {

    bool operator<( const Position &pos ) const
    {
      return domain < pos.domain       ? true  :
             domain > pos.domain       ? false :
             boundary < pos.boundary   ? true  :
             boundary > pos.boundary   ? false :
             edge < pos.edge           ? true  :
             edge > pos.edge           ? false :
             arclen < pos.arclen ;
    }

    int32_t  domain ;
    int32_t  boundary ;
    int32_t  edge ;

    double   arclen ;

  } ;


  struct Container {

    bool          StartNewBoundary ;
    bool          StartNewSegment ;

    int           State ;

    double        MeshWidth ;
    double        MinimalWidth ;
    double        MaximalWidth ;

    double        ArcLength ;

    BEM_Function *f0 ;
    RobinBC       BoundaryCondition ;

    double        epsilon ;

    uint32_t      CurrentDOFIndex ;
    uint32_t      DOFIndexCounter ;
    uint32_t      EdgeCounter ;

    int32_t       FirstVertex ;
    int32_t       LastVertex ;
    int32_t       CurrentVertex ;
    int32_t       LastSegment ;
    int32_t       CurrentSegment ;
    int32_t       CurrentMaterial ;
    int32_t       CurrentDomain ;
    int32_t       CurrentBoundary ;

  } ;

}

#endif  // __HBEM_CONTAINER
=== solver/include/stopwatch.h

#ifndef __STOPWATCH_H
#define __STOPWATCH_H

#include <chrono>


typedef std::chrono::time_point<std::chrono::steady_clock> watch_t;
typedef std::chrono::microseconds                          delta_t ;


constexpr const delta_t ZERO = std::chrono::microseconds::zero() ;



class StopWatch {

   enum ClockState { eRunning , eStopped , eNone } ;

  public:

     StopWatch( void ) ;
    ~StopWatch( void ) {}
     StopWatch( const StopWatch & ) ;
     StopWatch& operator=( const StopWatch & ) ;

     void Continue( void ) ;
     void Reset( void ) ;
     void Restart( void ) ;
     void Stop( void ) ;
     void Start( void ) ;
     int32_t CycleCount( void ) const ;

     int32_t CpuTime( void ) const ;
     int32_t RealTime( void ) const ;

  private:

     watch_t GetRealTime( void ) const ;  // Specific implementation that
     watch_t GetCPUTime( void ) const ;   // depends on operating system

  private:

     watch_t    StartRealTime ;           // wall clock start time
     watch_t    StopRealTime ;            // wall clock stop time
     watch_t    StartCpuTime ;            // cpu start time
     watch_t    StopCpuTime ;             // cpu stop time
     delta_t    TotalCpuTime ;            // total cpu time spent so far
     delta_t    TotalRealTime ;           // total real time spent so far
     int32_t    CycleCounter ;            // number of starts since reset
     ClockState State ;                   // Current state of clock

}  ;



inline StopWatch::StopWatch( void ) :

  StartRealTime( ZERO ) ,
  StopRealTime( ZERO ) ,
  StartCpuTime( ZERO ) ,
  StopCpuTime( ZERO ) ,
  TotalCpuTime( ZERO ) ,
  TotalRealTime( ZERO ) ,
  CycleCounter( 0 ) ,
  State( eNone ) {}



inline StopWatch::StopWatch( const StopWatch &Timer ) :

  StartRealTime( Timer.StartRealTime ) ,
  StopRealTime( Timer.StopRealTime ) ,
  StartCpuTime( Timer.StartCpuTime ) ,
  StopCpuTime( Timer.StopCpuTime ) ,
  TotalCpuTime( Timer.TotalCpuTime ) ,
  TotalRealTime( Timer.TotalRealTime ) ,
  CycleCounter( Timer.CycleCounter ) ,
  State( Timer.State ) {}



inline StopWatch& StopWatch::operator=( const StopWatch &T0 )
{
  if ( this == &T0 )  return *this ;
  StartRealTime = T0.StartRealTime ;
  StopRealTime = T0.StopRealTime ;
  StartCpuTime = T0.StartCpuTime ;
  StopCpuTime = T0.StopCpuTime ;
  TotalCpuTime = T0.TotalCpuTime ;
  TotalRealTime = T0.TotalRealTime ;
  CycleCounter = T0.CycleCounter ;
  State = T0.State ;
  return *this ;
}



inline void StopWatch::Start( void )
{
  if ( State == eRunning )  return ;
  State = eRunning ;
  TotalCpuTime = ZERO ;
  TotalRealTime = ZERO ;
  StartRealTime = GetRealTime() ;
  StartCpuTime = GetCPUTime() ;
}



inline void StopWatch::Restart( void )
{
  State = eRunning ;
  TotalCpuTime = ZERO ;
  TotalRealTime = ZERO ;
  StartRealTime = GetRealTime() ;
  StartCpuTime = GetCPUTime() ;
}



inline void StopWatch::Reset( void )
{
  State = eNone ;
  TotalCpuTime = ZERO ;
  TotalRealTime = ZERO ;
  CycleCounter = 0 ;
}



inline void StopWatch::Stop( void )
{
  using namespace std::chrono ;
  if ( State == eRunning )
  {
    State = eStopped ;
    StopRealTime = GetRealTime() ;
    StopCpuTime = GetCPUTime() ;
    TotalCpuTime +=
      duration_cast<microseconds> ( StopCpuTime - StartCpuTime ) ;
    TotalRealTime +=
      duration_cast<microseconds> ( StopRealTime - StartRealTime ) ;
    CycleCounter ++ ;
  }
}



inline void StopWatch::Continue( void )
{
  StartRealTime = GetRealTime() ;
  StartCpuTime = GetCPUTime() ;
  State = eRunning ;
}



inline int32_t StopWatch::RealTime( void ) const
{
  using namespace std::chrono ;
  if ( State == eNone )  return 0 ;
  if ( State == eStopped )  return TotalRealTime.count() ;
  delta_t CurrentTime =
    duration_cast<microseconds> ( GetRealTime() - StartRealTime ) ;
  return CurrentTime.count() ;
}



inline int32_t StopWatch::CpuTime( void ) const
{
  using namespace std::chrono ;
  if ( State == eNone )  return 0 ;
  if ( State == eStopped )  return TotalCpuTime.count() ;
  delta_t CurrentTime =
    duration_cast<microseconds> ( GetCPUTime() - StartCpuTime ) ;
  return CurrentTime.count() ;
}



inline watch_t StopWatch::GetRealTime( void ) const
{
  return std::chrono::steady_clock::now() ;
}



inline watch_t StopWatch::GetCPUTime( void ) const
{
  return std::chrono::steady_clock::now() ;
}

#endif // __STOPWATCH_H
=== solver/include/openfile.h

#ifndef __HBEM_OPENFILE_H
#define __HBEM_OPENFILE_H

#include <string>
#include <stdio.h>

#include "defines.h"


#define _MAX_FILE_PATH_LENGTH   HBEM_MAX_FILE_PATH_LENGTH

#define _FILE_SEARCHPATH        HBEM_SHELL_ENV_SEARCHPATH

#define _ABS_FILENAME_TOO_LONG  HBEM_ABS_FILENAME_TOO_LONG
#define _ILLEGAL_SEARCHPATH     HBEM_ILLEGAL_SEARCHPATH
#define _FAILED_TO_OPEN_FILE    HBEM_FAILED_TO_OPEN_FILE
#define _SHELL_ENV_SEARCHPATH   HBEM_SHELL_ENV_SEARCHPATH


int Open( FILE *&, char *&, const char *, const char *, const char * ) ;

#endif   // __HBEM_OPENFILE_H
=== solver/src/matrix.cpp

#include <stdlib.h>
#include <math.h>

#include <suitesparse/umfpack.h>

#include "defines.h"
#include "vector.h"
#include "matrix.h"

using namespace HBEM ;



Matrix::Matrix( void ) :

  Ax( NULL ) ,
  Ai( NULL ) ,
  Ap( NULL ) ,
  cols( 0 ) {}




Matrix::~Matrix( void )
{
  if ( Ax )  delete[] Ax ;
  if ( Ai )  delete[] Ai ;
  if ( Ap )  delete[] Ap ;
}



Matrix::Matrix( uint64_t size ) : Ax( NULL ), Ai( NULL )
{
  Create( size ) ;
}



void Matrix::Create( uint64_t size )
{
  cols = size ;
  Ap = new int64_t[ size + 1 ] ;
  Ap[ size ] = size * size ;
  if ( size > 0 )
  {
    Ax = new double[ size * size ] ;
    Ai = new int64_t[ size * size ] ;
    uint64_t n = 0 ;
    for ( uint64_t i = 0 ; i < size ; i ++ )
    {
      Ap[ i ] = n ;
      for ( uint64_t j = 0 ; j < size ; j ++ )
      {
        Ax[ n ] = 0.0 ;
        Ai[ n ] = j ;
        n ++ ;
      }
    }
  }
}



void Matrix::Resize( uint64_t size )
{
  if ( cols > 0 )
  {
    delete[] Ax ;
    delete[] Ai ;
    Ax = NULL ;
    Ai = NULL ;
  }
  delete[] Ap ;
  Create( size ) ;
}


// Do not use the following operator on compressed matrices!

double& Matrix::operator()( uint64_t row, uint64_t col )
{
  return Ax[ col * cols + row ] ;
}



int Matrix::Compress( double threshold )
{
  uint64_t read_cursor = 0 ;
  uint64_t write_cursor = 0 ;
  for ( uint64_t c = 0 ; c < cols ; c ++ )
  {
    Ap[ c ] = write_cursor ;
    for ( uint64_t r = 0 ; r < cols ; r ++ )
    {
      const double A = Ax[ read_cursor ++ ] ;
      if ( threshold < fabs( A ) )
      {
        Ai[ write_cursor ] = r ;
        Ax[ write_cursor ++ ] = A ;
      }
    }
  }
  Ap[ cols ] = write_cursor ;
  if ( cols > 0 )
  {
    size_t newsize = write_cursor * sizeof( double ) ;
    void *handle = realloc( Ax, newsize ) ;
    if ( handle )
      Ax = (double*) handle ;
    else
      return HBEM_MATRIX_RESIZING_FAILED ;
    newsize = write_cursor * sizeof( int64_t ) ;
    handle = realloc( Ai, newsize ) ;
    if ( handle )
    {
      Ai = (int64_t*) handle ;
      return 0 ;
    }
    return HBEM_MATRIX_RESIZING_FAILED ;
  }
  return 0 ;
}



int Matrix::Solve( Vector &x, const Vector &f )
{
  if ( f.size != cols )  return HBEM_MATRIX_VECTOR_MISMATCH ;
  if ( cols > 0 )
  {
    x.Resize( cols ) ;
    double *E = NULL ;
    void *Tree, *LU ;
    umfpack_dl_symbolic( cols, cols, Ap, Ai, Ax, &Tree, E, E ) ;
    umfpack_dl_numeric( Ap, Ai, Ax, Tree, &LU, E, E ) ;
    umfpack_dl_free_symbolic( &Tree ) ;
    umfpack_dl_solve( UMFPACK_A, Ap, Ai, Ax, x.f, f.f, LU, E, E ) ;
    umfpack_dl_free_numeric( &LU ) ;
    return 0 ;
  }
  return HBEM_UNDEFINED_MATRIX ;
}
=== solver/src/dlfcn.cpp

#ifdef _WIN32

#include "windows/dlfcn.h"

#include <windows.h>
#include <stdio.h>
#include <stdlib.h>



extern "C" {


  static struct
  {
    long code ;
    const char *source ;
  }

  LatestError = { 0, NULL } ;



  void* dlopen( const char *filename, int flags )
  {
    HINSTANCE handle ;
    handle = LoadLibrary( filename ) ;
    if ( handle == NULL )
    {
      LatestError.code = GetLastError() ;
      LatestError.source = "dlopen" ;
    }
    return handle ;
  }


  int dlclose( void *sharedobject )
  {
    HINSTANCE handle = (HINSTANCE) sharedobject ;
    if ( FreeLibrary( handle ) )
      return 0 ;
    else
    {
      LatestError.code = GetLastError() ;
      LatestError.source = "dlclose" ;
    }
    return -1 ;
  }


  void* dlsym( void *sharedobject, const char *symbolname )
  {
    HINSTANCE handle = (HINSTANCE) sharedobject ;
    FARPROC symbol ;
    symbol = GetProcAddress( handle, symbolname ) ;
    if ( symbol )  return (void*) symbol ;
    LatestError.code = GetLastError() ;
    LatestError.source = "dlsym" ;
    return NULL ;
  }


  const char* dlerror( void )
  {
    static char buffer[ 128 ] ;
    if ( LatestError.code )
    {
      snprintf( buffer, 128, "%s error nr. %ld",
                LatestError.source, LatestError.code ) ;
      LatestError = { 0, NULL } ;
      return buffer ;
    }
    return NULL ;
  }

}

#endif // _WIN32
=== solver/src/bemplugin.cpp

#include "defines.h"
#include "bemplugin.h"




BEM_Plugin::BEM_Plugin( const char *Name, int Flags ) : Plugin()
{
  if ( Name )
  {
    State = HBEM_FAILED_TO_LOAD_PLUGIN ;
    SharedObject = dlopen( Name, Flags ) ;
    if ( SharedObject )
    {
      Init = (Load_t) dlsym( SharedObject, "HBEM_Init" ) ;
      Exit = (Unload_t) dlsym( SharedObject, "HBEM_Exit" ) ;
      State = Init && Exit ? 0 : HBEM_FAILED_TO_RESOLVE_SYMBOLS ;
    }
  }
}



BEM_Plugin::~BEM_Plugin( void )
{
  if ( SharedObject )  dlclose( SharedObject ) ;
}
=== solver/src/openfile.cpp

#include "openfile.h"

#include <string.h>
#ifdef _WIN32
  #include "windows/dirent.h"
#else
  #include <dirent.h>
#endif
#include <stdio.h>
#include <stdlib.h>



int Open( FILE       *&Handle    ,        // handle for the opened file
          char       *&FullName  ,        // fully qualified file name
          const char *Name       ,        // file name as requested
          const char *Mode       ,        // file open mode
          const char *SearchPath )        // search path for input files
{
  Handle = NULL ;
  FullName = NULL ;
  if ( strlen( Name ) > _MAX_FILE_PATH_LENGTH )
    return _ABS_FILENAME_TOO_LONG ;
  char DirArray[ 2 * _MAX_FILE_PATH_LENGTH + 1 ] ;
  char FileName[ _MAX_FILE_PATH_LENGTH + 1 ] ;
  char NameArray[ _MAX_FILE_PATH_LENGTH + 1 ] ;
  NameArray[ 0 ] = '\0' ;
  int LengthOfName = 0 ;
  char WorkingArray[ _MAX_FILE_PATH_LENGTH + 1 ] ;
  strcpy( WorkingArray, Name ) ;
  char *Prefix = strtok( WorkingArray, "/\\" ) ;
  if ( Prefix == WorkingArray )
  {
    char *File = strtok( NULL, "\\/" ) ;
    while ( File != NULL )
    {
      NameArray[ LengthOfName ++ ] = '/' ;
      strcpy( NameArray + LengthOfName, Prefix ) ;
      LengthOfName += strlen( Prefix ) ;
      Prefix = File ;
      File = strtok( NULL, "\\/" ) ;
    }
    strcpy( FileName + 1, Prefix ) ;
    FileName[ 0 ] = '/' ;
    if ( SearchPath == NULL )
      SearchPath = getenv( _SHELL_ENV_SEARCHPATH ) ;
    if ( SearchPath == NULL )
    {
      WorkingArray[ 0 ] = '.' ;
      strcpy( WorkingArray + 1, NameArray ) ;
      strcpy( WorkingArray + LengthOfName + 1, FileName ) ;
      Handle = fopen( WorkingArray, Mode ) ;
      if ( Handle )
      {
        FullName = strdup( WorkingArray ) ;
        return 0 ;
      }
    }
    else
    {
      if ( strlen( SearchPath ) > _MAX_FILE_PATH_LENGTH )
        return _ILLEGAL_SEARCHPATH ;
      strcpy( WorkingArray, SearchPath ) ;
      char *CurrentDirectory = strtok( WorkingArray, ":" ) ;
      while ( CurrentDirectory != NULL )
      {
        int DirLength = strlen( CurrentDirectory ) ;
        strcpy( DirArray, CurrentDirectory ) ;
        strcpy( DirArray + DirLength, NameArray ) ;
        DIR *DirHandle = opendir( DirArray ) ;
        if ( DirHandle != NULL )
        {
          struct dirent *DirEntry = readdir( DirHandle ) ;
          while ( DirEntry != NULL )
          {
            if ( ! strcmp( FileName + 1, DirEntry -> d_name ) )
            {
              DirLength += LengthOfName ;
              strcpy( DirArray + DirLength, FileName ) ;
              closedir( DirHandle ) ;
              Handle = fopen( DirArray, Mode ) ;
              if ( Handle )
              {
                FullName = strdup( DirArray ) ;
                return 0 ;
              }
              return _FAILED_TO_OPEN_FILE ;
            }
            DirEntry = readdir( DirHandle ) ;
          }
          closedir( DirHandle ) ;
        }
        CurrentDirectory = strtok( NULL, ":" ) ;
      }
    }
  }
  else
  {
    Handle = fopen( Name, Mode ) ;
    if ( Handle )
    {
      FullName = strdup( Name ) ;
      return 0 ;
    }
  }
  return _FAILED_TO_OPEN_FILE ;
}
=== plugins/src/bca.cpp

#include <iostream>
#include <cstdint>

#include "bca.h"
#include "setup.h"



extern "C" int32_t HBEM_Exit( void )
{
  return 0 ;
}



extern "C" int32_t HBEM_Init( const Service_t *Service )
{
  return Setup<BC_A>::Init( Service ) ;
}



int BC_A::Evaluate( PointData &p )
{
  p.valid_bc = p.material < 10 ;
  if ( p.valid_bc )
  {
    p.c0 = 1 ;
    p.c1 = 0 ;
    p.cr = 10.0 + 5.0 * p.midpoint.x * p.midpoint.y ;
  }
  return 0 ;
}
=== plugins/include/bca.h

#ifndef __HMB_BCA_H
#define __HMB_BCA_H

#include "bemfunction.h"
#include "defines.h"
#include "export_BCA.h"





extern "C" {

  BCA_EXPORT int32_t HBEM_Init( const Service_t * ) ;
  BCA_EXPORT int32_t HBEM_Exit( void ) ;

} ;




class BC_A : public BEM_Function {

  public:

    BC_A( void ) {}
   ~BC_A( void ) {}

    int Evaluate( PointData &MeshPoint ) ;

    const char* QueryType( void ) const { return Type ; }
    PluginVersion_t Revision( void ) const { return Version ; }

    static constexpr PluginVersion_t Version = { 0, 1 } ;
    static constexpr const char *Type = "BC_A" ;

} ;


#endif     // __HMB_BCA_H
=== plugins/tests/001/main.cpp

#include "domaindata.h"



int main( void )
{
  DomainData BEM ;
  PointData p0 ;
  BEM.ChangeLogLevel( 32 ) ;
  BEM.Load( "../../../modules" ) ;
  return 0 ;
}
=== solver/tests/001/main.cpp

#include <iostream>
#include <cstring>
#include <fstream>

#include "defines.h"
#include "domaindata.h"



int main( int argc, const char *argv[] )
{
  using namespace std ;
  if ( argc < 2 )  return -1 ;
  DomainData DD ;
  int state = DD.Read( argv[1] ) ;
  printf( "\n Return value reads: %i\n", state ) ;
  return state ;
}
=== solver/tests/003/main.cpp

#include <iostream>
#include <cstring>
#include <fstream>

#include "container.h"
#include "defines.h"
#include "meshdata.h"
#include "domaindata.h"



int main( int argc, const char *argv[] )
{
  using namespace std ;
  using namespace HBEM ;
  if ( argc < 3 )  return -1 ;
  DomainData DD ;
  DD.ChangeLogLevel( 16 ) ;
  DD.Load( argv[2] ) ;
  DD.Read( argv[1] ) ;
  MeshData M0 ;
  int state = DD.CreateMesh( M0, 0.5 ) ;
  int expected[] = { 0, 2, -6, -2 , -4, -1, -1, -1, 1, -6, 3 } ;
  const Point2D Q[] = { { 0, 0 }, { 2.5, 2.5 }, { 2, 2 }, { 4, 4 },
                        { -3, -3 }, { -2, 0 }, { 1, -4 }, { 4, -1 },
                        { -3, 0 }, { -2, -2 }, { -2.5, -2.5 } } ;
  vector< Position > Location ;
  printf( "\n\n" ) ;
  int i = 0 ;
  for ( const auto p : Q )
  {
    int result = M0.Query( p, Location ) ;
    printf( "\n Point: (%f,%f)", p.x, p.y ) ;
    printf( "\n Return Value: %i\n", result ) ;
    state += ( result != expected[ i ++ ] ) ;
  }
  printf( "\n Test Result: %s ...\n", state ? "NOK" : "OK" ) ;
  return state ;
}
=== solver/tests/004/main.cpp

#include <iostream>
#include <cstring>
#include <math.h>




int Search( int pos, int *panel, int size )
{
  if ( pos < panel[ 0 ] )  return 0 ;
  int ka = 0 ;
  int ko = size - 1 ;
  int loop = 0 ;
  while ( ka < ko )
  {
    printf( "\n# -- Loop: %i - [% 4i,% 4i]", loop, ka, ko ) ;
    int kn = ( 1 + ka + ko ) >> 1 ;
    if ( pos < panel[ kn ] )
      ko = kn - 1 ;
    else
      ka = kn ;
    loop ++ ;
  }
  return ka ;
}



int main( int argc, const char *argv[] )
{
  int Values[ 1024 ] ;
  for ( int n = 0 ; n < 1024 ; n ++ )  Values[ n ] = 10 * n + 10 ;
  int pick[] = { 2, 24, 40, 55, 5129, 10251 } ;
  int state = -1 ;
  for ( int i : pick )
  {
    printf( "\n# Searching for: %i", i ) ;
    int res = Search( i, Values, 1024 ) ;
    printf( "\n# Lower bound at: %i", res ) ;
    printf( "\n# Sanity Check: %i", Values[ res ] ) ;
    state += i < Values[ res ] ;
  }
  printf( "\n## %i\n", state ) ;
  return state ;
}
(eval):1: no matches found: --include=*.cpp
```

</details>

<details>
<summary>Bash (20:14:16): Check out the cmdline submodule at its pinned commit</summary>

```sh
git submodule update --init 2>&1; git submodule status; ls -la libs/cmdline; cat libs/cmdline/CMakeLists.txt
```

Ergebnis:

```text
Submodule 'libs/cmdline' (https://github.com/Hinderk/cmdline.git) registered for path 'libs/cmdline'
Cloning into '/Users/thorsten/git/HBem/libs/cmdline'...
Submodule path 'libs/cmdline': checked out '4c7a44e7b8a1544ee9ba8eced19e15621d605159'
 4c7a44e7b8a1544ee9ba8eced19e15621d605159 libs/cmdline (archive/monolithic-5-g4c7a44e)
total 40
drwxr-xr-x  12 thorsten  staff   384 Dec 25 20:14 .
drwxr-xr-x   4 thorsten  staff   128 Dec 25 20:13 ..
-rw-r--r--   1 thorsten  staff    40 Dec 25 20:14 .git
-rw-r--r--   1 thorsten  staff     7 Dec 25 20:14 .gitignore
-rw-r--r--   1 thorsten  staff  3539 Dec 25 20:14 CMakeLists.txt
-rw-r--r--   1 thorsten  staff  1071 Dec 25 20:14 LICENSE
-rw-r--r--   1 thorsten  staff    68 Dec 25 20:14 README.md
drwxr-xr-x   3 thorsten  staff    96 Dec 25 20:14 include
drwxr-xr-x  13 thorsten  staff   416 Dec 25 20:14 install
drwxr-xr-x   3 thorsten  staff    96 Dec 25 20:14 interface
drwxr-xr-x   6 thorsten  staff   192 Dec 25 20:14 src
drwxr-xr-x   7 thorsten  staff   224 Dec 25 20:14 tests

CMAKE_MINIMUM_REQUIRED( VERSION 3.15 )

PROJECT( "CmdLine" VERSION 1.0.0 LANGUAGES CXX )

# Specifiy the name of the library. Certain generated header files
# interact with the source code of the library & will surely break
# the code if this string is changed.

SET( LIBNAME "CmdLine" )

# Enable tight control over those symbols that are going to be
# exported by the shared library.

IF( NOT DEFINED CMAKE_CXX_VISIBILITY_PRESET AND
    NOT DEFINED CMAKE_VISIBILITY_INLINES_HIDDEN )
  SET( CMAKE_CXX_VISIBILITY_PRESET "hidden" )
  SET( CMAKE_VISIBILITY_INLINES_HIDDEN YES )
ENDIF()

# Specify version information for the project:

SET( SO_VERSION "1" )
SET( MINOR_VERSION "0.0" )

# Detect if the project is built by itself of as one part of some
# larger project. In the former case a number of options may be
# used to modify the build procedure ...

STRING( COMPARE EQUAL
  "${CMAKE_SOURCE_DIR}"
  "${CMAKE_CURRENT_SOURCE_DIR}"
  PROVIDE_OPTIONS
)

# Detect the presence of debug symbols in the compiler artifacts
# as this may affect the packaging of the library ...

SET( CMDLINE_RELEASE_BUILD ON )
SET( CMDLINE_DEBUG_SYMBOLS OFF )

IF( DEFINED CMAKE_BUILD_TYPE AND CMAKE_BUILD_TYPE )
  STRING( TOUPPER "${CMAKE_BUILD_TYPE}" NORMALISED_BUILD_TYPE )
  FOREACH( TYPE ${NORMALISED_BUILD_TYPE} )
    IF ( ${TYPE} MATCHES "DEBUG" )
      SET( CMDLINE_RELEASE_BUILD OFF )
      SET( CMDLINE_DEBUG_SYMBOLS ON )
    ELSEIF( ${TYPE} MATCHES "RELWITHDEBINFO" )
      SET( CMDLINE_RELEASE_BUILD OFF )
      SET( CMDLINE_DEBUG_SYMBOLS ON )
    ENDIF()
  ENDFOREACH()
ENDIF()

IF( DEFINED CMAKE_CONFIGURATION_TYPES AND CMAKE_CONFIGURATION_TYPES )
  STRING( TOUPPER "${CMAKE_CONFIGURATION_TYPES}" NORMALISED_CTYPES )
  FOREACH( TYPE ${NORMALISED_CTYPES} )
    IF( ${TYPE} MATCHES "DEBUG" )
      SET( CMDLINE_RELEASE_BUILD OFF )
      SET( CMDLINE_DEBUG_SYMBOLS ON )
    ELSEIF( ${TYPE} MATCHES "RELWITHDEBINFO" )
      SET( CMDLINE_RELEASE_BUILD OFF )
      SET( CMDLINE_DEBUG_SYMBOLS ON )
    ENDIF()
  ENDFOREACH()
ENDIF()

IF( CMDLINE_DEBUG_SYMBOLS )
  OPTION( CMDLINE_SEPARATE_DEBUG_SYMBOLS
          "Create a separate package with debug symbols."
          OFF
  )
  IF( CMDLINE_SEPARATE_DEBUG_SYMBOLS )
    SET( CMDLINE_DEBUG_SYMBOLS OFF )
  ENDIF()
ENDIF()

# Facilitate the generation of a shared library if the variable
# CMDLINE_BUILD_SHARED_LIB has been defined.

IF ( PROVIDE_OPTIONS )
  OPTION(
    CMDLINE_BUILD_SHARED_LIB
    "Create a shared library (dll)."
    YES
  )
ENDIF( PROVIDE_OPTIONS )

# Trigger the build of a shared library by setting the appropriate
# internal CMake variable  ... (BUILD_SHARED_LIBS)

IF( DEFINED CMDLINE_BUILD_SHARED_LIB )
  SET( BUILD_SHARED_LIBS "${CMDLINE_BUILD_SHARED_LIB}" )
  SET( CMDLINE_MONOLITHIC_BUILD OFF )
ELSE()
  OPTION(
    CMDLINE_MONOLITHIC_BUILD
    "Create a monolithic build."
    NO
  )
ENDIF()

# The following switch turns the automated unit tests on or off. To
# disable the compilation of test code simply remove the line below.

ENABLE_TESTING()

# Define the folders containing the source code for the converter.

ADD_SUBDIRECTORY( "src" )
ADD_SUBDIRECTORY( "tests" )

# Provide an installer unless the project is built as some part of a
# larger project which has installation procedures of its own to deal
# with this library - should that prove necessary at all.

OPTION(
  CMDLINE_INCLUDE_PACKAGING
  "Provide an installer for the library"
  "${PROVIDE_OPTIONS}"
)

IF( CMDLINE_INCLUDE_PACKAGING )
  ADD_SUBDIRECTORY( "install" )
ENDIF( CMDLINE_INCLUDE_PACKAGING )
```

</details>

<details>
<summary>Bash (20:14:25): Configure and build into the ignored OUT folder</summary>

```sh
cmake -S . -B OUT -DCMAKE_BUILD_TYPE=Release 2>&1 | tail -40; echo "=== BUILD"; cmake --build OUT -j8 -- -k 2>&1 | grep -vE '^\[ *[0-9]+%\] (Building|Built)' | head -150
```

Weitere Parameter: `{"timeout": 300000}`

Ergebnis:

```text
-- Detecting C compiler ABI info - done
-- Check for working C compiler: /usr/bin/cc - skipped
-- Detecting C compile features
-- Detecting C compile features - done
-- Detecting CXX compiler ABI info
-- Detecting CXX compiler ABI info - done
-- Check for working CXX compiler: /usr/bin/c++ - skipped
-- Detecting CXX compile features
-- Detecting CXX compile features - done
-- Performing Test CMAKE_HAVE_LIBC_PTHREAD
-- Performing Test CMAKE_HAVE_LIBC_PTHREAD - Success
-- Found Threads: TRUE
CMake Warning at CMakeLists.txt:12 (FIND_PACKAGE):
  By not providing "FindUmfpack.cmake" in CMAKE_MODULE_PATH this project has
  asked CMake to find a package configuration file provided by "Umfpack", but
  CMake did not find one.

  Could not find a package configuration file provided by "Umfpack" with any
  of the following names:

    Umfpack.cps
    umfpack.cps
    UmfpackConfig.cmake
    umfpack-config.cmake

  Add the installation prefix of "Umfpack" to CMAKE_PREFIX_PATH or set
  "Umfpack_DIR" to a directory containing one of the above files.  If
  "Umfpack" provides a separate development package or SDK, be sure it has
  been installed.


-- Performing Test COMPILER_HAS_HIDDEN_VISIBILITY
-- Performing Test COMPILER_HAS_HIDDEN_VISIBILITY - Success
-- Performing Test COMPILER_HAS_HIDDEN_INLINE_VISIBILITY
-- Performing Test COMPILER_HAS_HIDDEN_INLINE_VISIBILITY - Success
-- Performing Test COMPILER_HAS_DEPRECATED_ATTR
-- Performing Test COMPILER_HAS_DEPRECATED_ATTR - Success
-- Configuring done (0.9s)
-- Generating done (0.0s)
-- Build files have been written to: /Users/thorsten/git/HBem/OUT
=== BUILD
/Users/thorsten/git/HBem/solver/src/vector.cpp:10:6: error: use of undeclared identifier 'NULL'
   10 |   f( NULL ) ,
      |      ^~~~
/Users/thorsten/git/HBem/solver/src/vector.cpp:19:40: error: use of undeclared identifier 'NULL'
   19 | Vector::Vector( uint64_t length ) : f( NULL ), size( length )
      |                                        ^~~~
/Users/thorsten/git/HBem/solver/src/vector.cpp:34:7: error: use of undeclared identifier 'NULL'
   34 |   f = NULL ;
      |       ^~~~
3 errors generated.
In file included from /Users/thorsten/git/HBem/plugins/src/bcb.cpp:5:
/Users/thorsten/git/HBem/plugins/src/../include/bcb.h:7:10: warning: non-portable path to file '"export_bcb.h"'; specified path differs in case from file name on disk [-Wnonportable-include-path]
In file included from     7 | #include "export_BCB.h"
      |          ^~~~~~~~~~~~~~
      |          "export_bcb.h"
/Users/thorsten/git/HBem/plugins/src/bca.cpp:5:
/Users/thorsten/git/HBem/plugins/src/../include/bca.h:7:10: warning: non-portable path to file '"export_bca.h"'; specified path differs in case from file name on disk [-Wnonportable-include-path]
    7 | #include "export_BCA.h"
      |          ^~~~~~~~~~~~~~
      |          "export_bca.h"
In file included from /Users/thorsten/git/HBem/plugins/src/bcc.cpp:5:
/Users/thorsten/git/HBem/plugins/src/../include/bcc.h:7:10: warning: non-portable path to file '"export_bcc.h"'; specified path differs in case from file name on disk [-Wnonportable-include-path]
    7 | #include "export_BCC.h"
      |          ^~~~~~~~~~~~~~
      |          "export_bcc.h"
make[2]: *** [solver/src/CMakeFiles/BEMLIB.dir/vector.cpp.o] Error 1
1 warning generated.
1 warning generated.
1 warning generated.
/Users/thorsten/git/HBem/solver/src/domaindata.cpp:66:15: error: variable has incomplete type 'struct stat'
   66 |   struct stat fs ;
      |               ^
/Users/thorsten/git/HBem/solver/src/domaindata.cpp:66:10: note: forward declaration of 'stat'
   66 |   struct stat fs ;
      |          ^
/Users/thorsten/git/HBem/solver/src/domaindata.cpp:72:5: error: unknown type name 'DIR'
   72 |     DIR *DirHandle = opendir( Directory ) ;
      |     ^
/Users/thorsten/git/HBem/solver/src/domaindata.cpp:72:22: error: use of undeclared identifier 'opendir'
   72 |     DIR *DirHandle = opendir( Directory ) ;
      |                      ^~~~~~~
/Users/thorsten/git/HBem/solver/src/domaindata.cpp:83:37: error: member access into incomplete type 'struct dirent'
   83 |         const char *Name = DirEntry -> d_name ;
      |                                     ^
/Users/thorsten/git/HBem/solver/src/domaindata.cpp:80:14: note: forward declaration of 'dirent'
   80 |       struct dirent *DirEntry = readdir( DirHandle ) ;
      |              ^
/Users/thorsten/git/HBem/solver/src/domaindata.cpp:85:37: error: invalid operands to binary expression ('stat' and 'int')
   85 |         if ( stat( NameArray, &fs ) < 0 )  continue ;
      |              ~~~~~~~~~~~~~~~~~~~~~~ ^ ~
[ 43%] Linking CXX shared library libBCB.dylib
[ 43%] Linking CXX shared library libBCA.dylib
[ 43%] Linking CXX shared library libBCC.dylib
/Users/thorsten/git/HBem/solver/src/matrix.cpp:5:10: fatal error: 'suitesparse/umfpack.h' file not found
    5 | #include <suitesparse/umfpack.h>
      |          ^~~~~~~~~~~~~~~~~~~~~~~
1 error generated.
make[2]: *** [solver/src/CMakeFiles/BEMLIB.dir/matrix.cpp.o] Error 1
5 errors generated.
make[2]: *** [solver/src/CMakeFiles/BEMLIB.dir/domaindata.cpp.o] Error 1
[ 51%] Linking CXX static library libCmdLine.a
make[2]: Target `solver/src/CMakeFiles/BEMLIB.dir/build' not remade because of errors.
make[1]: *** [solver/src/CMakeFiles/BEMLIB.dir/all] Error 2
[ 64%] Linking CXX executable driver-003
[ 64%] Linking CXX executable driver-001
[ 67%] Linking CXX executable driver-002
make[1]: Target `all' not remade because of errors.
make: *** [all] Error 2
make: Target `default_target' not remade because of errors.
```

</details>


**Claude (20:14:30):**

Das sind zwei getrennte Probleme: UMFPACK fehlt, und einige Includes funktionieren nur unter Linux/GCC oder Windows. Ich sehe mir die betroffenen Stellen an.

<details>
<summary>Bash (20:14:32): sed -n 1,130p solver/src/domaindata.cpp; for f in solver/src/vector.cpp solver/include/vector.h wind</summary>

```sh
sed -n 1,130p solver/src/domaindata.cpp; for f in solver/src/vector.cpp solver/include/vector.h windows/dlfcn.h windows/getline.h windows/timer.h solver/include/domaindata.h solver/include/pointdata.h; do echo "=== $f"; cat $f; done; grep -rn "0\.[0-9]*d\b" solver plugins; grep -rnE 'windows/|#include <(malloc|sys|linux)' solver plugins; git log --format='%h %an %ad %s' --date=short | head -5; git remote -v
```

Ergebnis:

```text
#include <fstream>
#include <sstream>
#include <math.h>
#include <float.h>

#include "defines.h"
#include "pointdata.h"
#include "meshdata.h"
#include "openfile.h"
#include "domaindata.h"

#ifdef _WIN32
  #include "windows/getline.h"
  #include "windows/dirent.h"
#endif


using namespace HBEM ;



static int Register( void *Handle, const char *Name, const Plugin_t *Data )
{
  return ( (DomainData*) Handle ) -> Update( Name, Data ) ;
}



DomainData::DomainData( void ) :

  Log( NULL ) ,
  LogLevel( HBEM_DEFAULT_VERBOSITY ) ,
  FilePath() ,
  Name() ,
  Points() ,
  Segments() ,
  Patches() ,
  ExteriorDomain( 0 ) ,
  Module() ,
  Registry()
{
  Service.Version = { 0, 0 } ;
  Service.Register = Register ;
  Service.Request = NULL ;
  Service.Registrar = this ;
  MaxVersion = { 65535, 65535 } ;
}



int DomainData::Load( const char *Dir )
{
  FILE *Out = Log ? Log : stdout ;
  char WorkingArray[ HBEM_MAX_FILE_PATH_LENGTH + 1 ] = { 0 } ;
  char NameArray[ 2 * HBEM_MAX_FILE_PATH_LENGTH + 1 ] = { 0 } ;
  int OldCount = Registry.size() ;
  if ( Dir )
    strncpy( WorkingArray, Dir, HBEM_MAX_FILE_PATH_LENGTH ) ;
  else
  {
    const char *Paths = getenv( HBEM_PLUGIN_DIRECTORY ) ;
    if ( Paths == NULL )  return HBEM_PLUGIN_DIRECTORY_NOT_FOUND ;
    strncpy( WorkingArray, Paths, HBEM_MAX_FILE_PATH_LENGTH ) ;
  }
  struct stat fs ;
  if ( LogLevel > HBEM_NO_PROGRESS_REPORTS )
    fprintf( Out, "\n#I -- Scanning file system for plugins ..." ) ;
  char *Directory = strtok( WorkingArray, ":" ) ;
  while ( Directory != NULL )
  {
    DIR *DirHandle = opendir( Directory ) ;
    if ( DirHandle != NULL )
    {
      if ( LogLevel > HBEM_NO_PROGRESS_REPORTS )
        fprintf( Out, "\n#I -- -- Scanning directory:  %s", Directory ) ;
      strncpy( NameArray, Directory, HBEM_MAX_FILE_PATH_LENGTH ) ;
      int Cursor = strlen( Directory ) ;
      NameArray[ Cursor ++ ] = '/' ;
      struct dirent *DirEntry = readdir( DirHandle ) ;
      for ( ; DirEntry ; DirEntry = readdir( DirHandle ) )
      {
        const char *Name = DirEntry -> d_name ;
        strncpy( NameArray + Cursor, Name, HBEM_MAX_FILE_PATH_LENGTH ) ;
        if ( stat( NameArray, &fs ) < 0 )  continue ;
        if ( S_ISREG( fs.st_mode ) )
        {
          if ( LogLevel > HBEM_NO_PROGRESS_REPORTS )
            fprintf( Out, "\n#I -- -- -- Loading module:  %s", Name ) ;
          int state = Load( NameArray, &Service ) ;
          if ( LogLevel > HBEM_NO_PROGRESS_REPORTS )
          {
            fprintf( Out, "\n#I -- -- -- Loading completed ..." ) ;
            fprintf( Out, "  %s", state ? "ERROR" : "OK" ) ;
          }
        }
      }
      if ( LogLevel > HBEM_NO_PROGRESS_REPORTS )
        fprintf( Out, "\n#I -- -- Leaving directory." ) ;
      closedir( DirHandle ) ;
    }
    Directory = strtok( NULL, ":" ) ;
  }
  int Count = Registry.size() - OldCount ;
  if ( LogLevel > HBEM_NO_PROGRESS_REPORTS )
  {
    fprintf( Out, "\n#I -- Scan completed, new " ) ;
    fprintf( Out, "entities:  %i", Count ) ;
  }
  return ( Count > 0 ) ? 0 : HBEM_NO_PLUGINS_LOADED ;
}



int DomainData::Load( const char *Name, const Service_t *Service )
{
  BEM_Plugin *Handle = new BEM_Plugin( Name ) ;
  int state = Handle -> state() ;
  if ( state == 0 )
  {
    state = Handle -> init( Service ) ;
    if ( state == 0 )
    {
      std::shared_ptr<BEM_Plugin> NewPlugin( Handle ) ;
      Module.push_back( NewPlugin ) ;
      return 0 ;
    }
  }
  delete Handle ;
  return state ;
=== solver/src/vector.cpp

#include "vector.h"

using namespace HBEM ;



Vector::Vector( void ) :

  f( NULL ) ,
  size( 0 ) {}



Vector::~Vector( void ) { if ( f )  delete[] f ; }



Vector::Vector( uint64_t length ) : f( NULL ), size( length )
{
  if ( length > 0 )
  {
    f = new double[ length ] ;
    for ( int64_t i = 0 ; i < length ; i ++ )  f[ i ] = 0.0 ;
  }
}



void Vector::Resize( uint64_t length )
{
  if ( size > 0 )  delete[] f ;
  size = length ;
  f = NULL ;
  if ( size > 0 )
  {
    f = new double[ size ] ;
    for ( int64_t i = 0 ; i < size ; i ++ )  f[ i ] = 0.0 ;
  }
}



double Vector::operator()( uint64_t index ) const
{
  return f[ index ] ;
}



double& Vector::operator()( uint64_t index )
{
  return f[ index ] ;
}
=== solver/include/vector.h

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

      void Resize( uint64_t length ) ;

      double  operator()( uint64_t index ) const ;
      double& operator()( uint64_t index ) ;

    private:

      double    *f ;
      uint64_t   size ;

  } ;

}

#endif // __HBEM_VECTOR_H
=== windows/dlfcn.h

#ifndef __DLFCN_H
#define __DLFCN_H

#ifdef _WIN32

  #define RTLD_LOCAL  0x000
  #define RTLD_LAZY   0x000
  #define RTLD_NOW    0x001
  #define RTLD_GLOBAL 0x100


  extern "C" {

    void* dlopen( const char *filename, int flags ) ;
    void* dlsym( void *sharedobject, const char *symbolname ) ;

    int dlclose( void *sharedobject ) ;

    const char* dlerror( void ) ;

  }

#else
  #include <dlfcn.h>
#endif                    // _WIN32

#endif // __DLFCN_H
=== windows/getline.h

#ifndef __GETLINE_H
#define __GETLINE_H

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#ifdef _MSC_VER
  typedef long signed  ssize_t ;
#endif



static size_t getline( char **buf, size_t *size, FILE *fp )
{
  if ( *buf == NULL || *size == 0 )
  {
    *size = 1024 ;
    if ( ( *buf = (char*) malloc( *size ) ) == NULL )  return -1 ;
  }
  char *ptr = *buf ;
  char *end = *buf + *size ;
  while ( true )
  {
    int c = fgetc( fp ) ;
    if ( c == -1 )
    {
      if ( feof( fp ) )
        return ptr == *buf ? -1 : ptr - *buf ;
      return -1 ;
    }
    *ptr ++ = c ;
    if ( c == '\n' )
    {
      *ptr = '\0' ;
      return ptr - *buf ;
    }
    if ( ptr + 2 >= end )
    {
      char *nbuf ;
      size_t nsize = *size * 2 ;
      ssize_t d = ptr - *buf ;
      if ( ( nbuf = (char*) realloc( *buf, nsize ) ) == NULL )  return -1 ;
      *buf = nbuf ;
      *size = nsize ;
      end = nbuf + nsize ;
      ptr = nbuf + d ;
    }
  }
}


#endif      // __GETLINE_H
=== windows/timer.h
#ifndef __TIMER_H
#define __TIMER_H

#include <cstdint>



/* A time value that is accurate to the nearest
   microsecond but also has a range of years.  */


struct timeval
{
    int64_t      tv_sec ;              /* Seconds.  */
    int64_t     tv_usec ;         /* Microseconds.  */
} ;



/* POSIX.1b structure for a time value.  This is like
   a `struct timeval' but features nanoseconds instead
   of microseconds.  */


struct timespec_smr
{
    int64_t      tv_sec ;              /* Seconds.  */
    int64_t     tv_nsec ;          /* Nanoseconds.  */
} ;


#endif // __TIMER_H
=== solver/include/domaindata.h

#ifndef __HBEM_DOMAINDATA_H
#define __HBEM_DOMAINDATA_H

#include <stdio.h>
#include <memory>
#include <list>
#include <map>
#include <vector>
#include <string>
#include <sstream>

#include "container.h"
#include "bemplugin.h"
#include "bemfunction.h"

class MeshData ;



class DomainData {

  public:

    DomainData( void ) ;
   ~DomainData( void ) ;

    int Load( const char *Dir ) ;
    int Write( const char *File ) const ;
    int Read( const char *File ) ;
    int SetLog( FILE *LogFile ) ;
    int ChangeLogLevel( int NewLevel ) ;
    int Start( void ) ;
    int Stop( void ) ;
    int Search( const char *Path = NULL ) ;
    int LogInfo( std::stringstream &msg, int Nesting = 0 ) const ;
    int LogInfo( const char *Message, int Nesting = 0 ) const ;
    int LogAlert( std::stringstream &msg, int Nesting = 0 ) const ;
    int LogAlert( const char *Message, int Nesting = 0 ) const ;
    int Update( const char *Name, const Plugin_t *Data ) ;
    int CreateMesh( MeshData &Mesh, double MeshWidth ) ;

  private:

    int Create( BEM_Function *&f, const char *Type ) ;
    int Discard( const BEM_Function *f ) ;
    int Unload( void ) ;
    int Load( const char *Name, const Service_t *Service ) ;
    int SetExteriorDomain( int DomainId ) ;
    int TraceBoundary( MeshData &Mesh, HBEM::Container &VertexData ) ;

  private:

    int LogLevel ;
    FILE *Log ;

    std::string                               FilePath ;
    std::string                               Name ;

    std::map< int, HBEM::Point2D >            Points ;
    std::map< int, HBEM::Line2D >             Segments ;

    std::map< int, HBEM::Domain2D >           Patches ;

    int                                       ExteriorDomain ;

    std::list< std::shared_ptr<BEM_Plugin> >  Module ;
    std::map< std::string, Plugin_t >         Registry ;
    Service_t                                 Service ;
    PluginVersion_t                           MaxVersion ;

} ;

#endif    // __HBEM_DOMAINDATA_H
=== solver/include/pointdata.h

#ifndef __HBEM_POINTDATA_H
#define __HBEM_POINTDATA_H

#include "container.h"




struct PointData : public HBEM::Position {

  bool           interface ;
  bool           valid_bc ;

  uint64_t       index ;
  uint64_t       match ;

  int32_t        segment ;

  int32_t        material ;

  double         epsilon ;
  double         epsilon_m ;

  double         panelsize ;

  HBEM::Point2D  midpoint ;
  HBEM::Point2D  normal ;

  double         c0, c1, cr ;

} ;


bool SegmentsOrdered( const PointData &p, const PointData &q ) ;


#endif     // __HBEM_POINTDATA_H
solver/src/hbem.cpp:30:  int MESH = Opts -> AddOption( 0.05d, "-w", "--meshsize", "width" ) ;
solver/src/hbem.cpp:31:  int WIDTH = Opts -> AddOption( 0.01d, "-p", "--panelsize", "length" ) ;
solver/include/bemplugin.h:8:#include "windows/dlfcn.h"
solver/src/dlfcn.cpp:4:#include "windows/dlfcn.h"
solver/src/openfile.cpp:6:  #include "windows/dirent.h"
solver/src/domaindata.cpp:14:  #include "windows/getline.h"
solver/src/domaindata.cpp:15:  #include "windows/dirent.h"
b22137a Dr. Hinderk Buss 2026-09-13 - The interpolation routine for boundary data has been reworked.
9e08056 Dr. Hinderk Buss 2026-09-06 - Command line options have been tweaked. - Exterior problems are handled properly now. - A bug in the file parser has been fixed. - Additional vertices may now be introduced. - - These specify a bounding box to be used in post-processing.
279a847 Dr. Hinderk Buss 2026-08-30 - The post-processing algorithm has been reworked.
cdf8d39 Dr. Hinderk Buss 2026-08-23 - A solver for the linear BEM system has been integrated. - A simple post-processing algorithm has been devised. - The assembly procedure for the BEM matrix has been improved.
1bea56b Dr. Hinderk Buss 2026-08-19 - A number of smaller bugs have been fixed. - An assembly procedure for collocation points has been implemented. - Two plugins have been created to test the assembly procedure.
origin	https://github.com/Hinderk/HBem.git (fetch)
origin	https://github.com/Hinderk/HBem.git (push)
```

</details>

<details>
<summary>Bash (20:14:32): HOMEBREW_NO_AUTO_UPDATE=1 brew install --dry-run suite-sparse 2&gt;&amp;1 | head -30; brew list --versions </summary>

```sh
HOMEBREW_NO_AUTO_UPDATE=1 brew install --dry-run suite-sparse 2>&1 | head -30; brew list --versions | head -60; df -h /opt/homebrew | tail -1
```

Ergebnis:

```text
==> Would install 1 formula:
suite-sparse 7.14.1 (17.7MB)
==> Downloading https://ghcr.io/v2/homebrew/core/suite-sparse/manifests/sha256:824999b839c1aa4934928c860f5d40fb5e5609b3af2dc4ac5e732db99fe4c0ce
Already downloaded: /Users/thorsten/Library/Caches/Homebrew/downloads/286cb4d84de72fe319be2d2bfdf091dbd31a6eeda26c10b706e26347e844f92a--suite-sparse-7.14.1-1.bottle_manifest.json
==> Would install 6 dependencies for suite-sparse:
isl       0.28
mpfr      4.2.2
libmpc    1.4.1
gcc       16.2.0
libomp    23.1.8
openblas  0.3.34
==> Would upgrade 3 dependencies for suite-sparse:
lz4   1.10.0  -> 1.11.1
xz    5.8.4   -> 5.8.5
zstd  1.5.7_1 -> 1.6.0
ca-certificates 2026-10-20
certifi 2026.10.23
cffi 2.1.1_1
cmake 4.4.4
deno 2.9.8
gh 2.108.0
giflib 6.1.3
git-lfs 3.8.1
gmp 6.3.0
jpeg-turbo 3.2.0
libpng 1.6.59
libtiff 4.7.2
little-cms2 2.19.1
lua 5.5.1
lz4 1.10.0
mlx 0.32.4
mlx-c 0.8.0
mpdecimal 4.0.1
ollama 0.40.11_1
openssl@3 3.5.9
openssl@4 4.1.0
pandoc 3.12.1
pycparser 3.12
python@3.14 3.14.10
python@3.15 3.15.2
readline 8.3.6
sqlcipher 4.19.0
sqlite 3.54.1
telnet 308
uv 0.13.6
webp 1.6.0
xcodes 2.1.0
xz 5.8.4
yarn 1.22.22
yt-dlp 2026.10.21_1
zstd 1.5.7_1
claude-code 2.1.352
kitty 0.34.1
lm-studio 0.4.16,2.upgrading
meld 3.21.0-r3,19
/dev/disk3s5   926Gi   693Gi   199Gi    78%    1.9M  2.1G    0%   /System/Volumes/Data
```

</details>

<details>
<summary>Bash (20:14:45): Download the official SuiteSparse sources to the scratch folder</summary>

```sh
S=/private/tmp/claude-501/s/741670467803/scratchpad; mkdir -p $S/suitesparse-src && git clone --quiet --depth 1 --branch v7.14.1 https://github.com/DrTimothyAldenDavis/SuiteSparse.git $S/suitesparse-src 2>&1 | tail -5; git -C $S/suitesparse-src log -1 --format='%H %an %ad %s'; ls $S/suitesparse-src | head -50; grep -nE 'option *\(|SUITESPARSE_ENABLE_PROJECTS' $S/suitesparse-src/CMakeLists.txt $S/suitesparse-src/UMFPACK/CMakeLists.txt | head -40
```

Weitere Parameter: `{"timeout": 300000}`

Ergebnis:

```text
  git switch -

Turn off this advice by setting config variable advice.detachedHead to false

e202a5bcef55f5a780c26830ebd6ff13af193baf Tim Davis Sun Sep 13 20:55:49 2026 -0500 Merge pull request #1067 from DrTimothyAldenDavis/dev
AMD
BTF
CAMD
CCOLAMD
CHOLMOD
CITATION.bib
CMakeLists.txt
CODE_OF_CONDUCT.md
COLAMD
CONTRIBUTING.md
CSparse
CXSparse
ChangeLog
Contents.m
Contributor_License
Example
GraphBLAS
KLU
LAGraph
LDL
LICENSE.txt
MATLAB_Tools
Makefile
Mongoose
ParU
RBio
README.md
SPEX
SPQR
SuiteSparse_config
SuiteSparse_demo.m
SuiteSparse_install.m
SuiteSparse_paths.m
SuiteSparse_test.m
TestConfig
UMFPACK
bin
build
include
lib
ssget
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:36:set ( SUITESPARSE_ENABLE_PROJECTS "all" CACHE STRING
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:40:if ( "all" IN_LIST SUITESPARSE_ENABLE_PROJECTS )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:41:    set ( SUITESPARSE_ENABLE_PROJECTS "${SUITESPARSE_ENABLE_PROJECTS};${SUITESPARSE_ALL_PROJECTS}" )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:42:    list ( REMOVE_ITEM SUITESPARSE_ENABLE_PROJECTS "all" )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:43:    list ( REMOVE_DUPLICATES  SUITESPARSE_ENABLE_PROJECTS )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:47:foreach ( proj ${SUITESPARSE_ENABLE_PROJECTS} )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:54:option ( CHOLMOD_CAMD "ON (default): use CAMD/CCOLAMD.  OFF: do not use CAMD/CCOLAMD" ON )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:55:option ( CHOLMOD_SUPERNODAL "ON (default): use Supernodal Module.  OFF: do not use Supernodal Module" ON )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:58:option ( KLU_USE_CHOLMOD "ON (default): use CHOLMOD in KLU.  OFF: do not use CHOLMOD in KLU" ON )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:61:option ( UMFPACK_USE_CHOLMOD "ON (default): use CHOLMOD in UMFPACK.  OFF: do not use CHOLMOD in UMFPACK" ON )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:65:option ( GRAPHBLAS_BUILD_STATIC_LIBS "OFF (default): Do not build static libraries for GraphBLAS project.  ON: Use same value of BUILD_STATIC_LIBS for GraphBLAS like in the other projects" OFF )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:69:option ( SUITESPARSE_USE_SYSTEM_BTF "ON: use BTF libraries installed on the build system.  OFF (default): Automatically build BTF as dependency if needed." OFF )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:70:option ( SUITESPARSE_USE_SYSTEM_CHOLMOD "ON: use CHOLMOD libraries installed on the build system.  OFF (default): Automatically build CHOLMOD as dependency if needed." OFF )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:71:option ( SUITESPARSE_USE_SYSTEM_AMD "ON: use AMD libraries installed on the build system.  OFF (default): Automatically build AMD as dependency if needed." OFF )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:72:option ( SUITESPARSE_USE_SYSTEM_COLAMD "ON: use COLAMD libraries installed on the build system.  OFF (default): Automatically build COLAMD as dependency if needed." OFF )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:73:option ( SUITESPARSE_USE_SYSTEM_CAMD "ON: use CAMD libraries installed on the build system.  OFF (default): Automatically build CAMD as dependency if needed." OFF )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:74:option ( SUITESPARSE_USE_SYSTEM_CCOLAMD "ON: use CCOLAMD libraries installed on the build system.  OFF (default): Automatically build CCOLAMD as dependency if needed." OFF )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:75:option ( SUITESPARSE_USE_SYSTEM_GRAPHBLAS "ON: use GraphBLAS libraries installed on the build system.  OFF (default): Automatically build GraphBLAS as dependency if needed." OFF )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:76:option ( SUITESPARSE_USE_SYSTEM_SUITESPARSE_CONFIG "ON: use SuiteSparse_config libraries installed on the build system.  OFF (default): Automatically build SuiteSparse_config as dependency if needed." OFF )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:77:option ( SUITESPARSE_USE_SYSTEM_UMFPACK "ON: use UMFPACK libraries installed on the build system.  OFF (default): Automatically build UMFPACK as dependency if needed." OFF )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:102:    list ( REMOVE_ITEM SUITESPARSE_ENABLE_PROJECTS "graphblas" )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:105:    if ( "lagraph" IN_LIST SUITESPARSE_ENABLE_PROJECTS )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:107:        if ( NOT "graphblas" IN_LIST SUITESPARSE_ENABLE_PROJECTS )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:109:            list ( APPEND SUITESPARSE_ENABLE_PROJECTS "graphblas" )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:115:    list ( REMOVE_ITEM SUITESPARSE_ENABLE_PROJECTS "btf" )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:118:    if ( "klu" IN_LIST SUITESPARSE_ENABLE_PROJECTS )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:120:        if ( NOT "btf" IN_LIST SUITESPARSE_ENABLE_PROJECTS )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:122:            list ( APPEND SUITESPARSE_ENABLE_PROJECTS "btf" )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:128:    list ( REMOVE_ITEM SUITESPARSE_ENABLE_PROJECTS "umfpack" )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:131:    if ( "paru" IN_LIST SUITESPARSE_ENABLE_PROJECTS )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:133:        if ( NOT "umfpack" IN_LIST SUITESPARSE_ENABLE_PROJECTS )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:135:            list ( APPEND SUITESPARSE_ENABLE_PROJECTS "umfpack" )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:141:    list ( REMOVE_ITEM SUITESPARSE_ENABLE_PROJECTS "cholmod" )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:144:    if ( ( KLU_USE_CHOLMOD AND "klu" IN_LIST SUITESPARSE_ENABLE_PROJECTS )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:145:            OR ( UMFPACK_USE_CHOLMOD AND "umfpack" IN_LIST SUITESPARSE_ENABLE_PROJECTS )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:146:            OR "spqr" IN_LIST SUITESPARSE_ENABLE_PROJECTS
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:147:            OR "paru" IN_LIST SUITESPARSE_ENABLE_PROJECTS )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:151:        if ( NOT "cholmod" IN_LIST SUITESPARSE_ENABLE_PROJECTS )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:153:            list ( APPEND SUITESPARSE_ENABLE_PROJECTS "cholmod" )
/private/tmp/claude-501/s/741670467803/scratchpad/suitesparse-src/CMakeLists.txt:159:    list ( REMOVE_ITEM SUITESPARSE_ENABLE_PROJECTS "amd" )
```

</details>

<details>
<summary>Bash (20:15:17): Build UMFPACK and install it into OUT/deps</summary>

```sh
S=/private/tmp/claude-501/s/741670467803/scratchpad; P=/Users/thorsten/git/HBem/OUT/deps; J=$(sysctl -n hw.ncpu)
time ( cmake -S $S/suitesparse-src -B $S/suitesparse-build -DCMAKE_BUILD_TYPE=Release -DCMAKE_INSTALL_PREFIX=$P -DSUITESPARSE_ENABLE_PROJECTS="suitesparse_config;amd;umfpack" -DUMFPACK_USE_CHOLMOD=OFF -DSUITESPARSE_USE_FORTRAN=OFF -DSUITESPARSE_USE_OPENMP=OFF -DSUITESPARSE_USE_CUDA=OFF -DSUITESPARSE_DEMOS=OFF -DBUILD_TESTING=OFF -DBUILD_SHARED_LIBS=OFF -DBUILD_STATIC_LIBS=ON -DBLA_VENDOR=Apple > $S/ss-config.log 2>&1 && cmake --build $S/suitesparse-build -j$J > $S/ss-build.log 2>&1 && cmake --install $S/suitesparse-build > $S/ss-install.log 2>&1 ); echo "exit $?"; grep -iE 'blas|error' $S/ss-config.log | head -20; tail -5 $S/ss-build.log; find $P -name '*.a' -o -name 'umfpack.h' -o -iname 'umfpack*onfig.cmake'
```

Weitere Parameter: `{"timeout": 400000}`

Ergebnis:

```text
( cmake -S $S/suitesparse-src -B $S/suitesparse-build             >  2>&1 && )  0.02s user 0.02s system 0% cpu 3.718 total
exit 0
-- Looking for 32-BLAS: Apple
-- Found BLAS: /Library/Developer/CommandLineTools/SDKs/MacOSX.sdk/System/Library/Frameworks/Accelerate.framework
-- Found Apple 32-bit BLAS
-- Specific BLAS: Apple found: TRUE
-- BLAS integer size: 4
-- BLAS libraries:      /Library/Developer/CommandLineTools/SDKs/MacOSX.sdk/System/Library/Frameworks/Accelerate.framework 
-- BLAS linker flags:    
-- BLAS include:         
-- compile definitions:  BLAS_Apple
-- BLAS integer:         int32_t
-- Looking for 32-BLAS: Apple
-- Found Apple 32-bit BLAS
-- Specific BLAS: Apple found: TRUE
-- BLAS integer size: 4
-- BLAS libraries:      /Library/Developer/CommandLineTools/SDKs/MacOSX.sdk/System/Library/Frameworks/Accelerate.framework
-- BLAS include:        
-- BLAS linker flags:   
-- compile definitions:  BLAS_Apple
-- BLAS integer:         int32_t
[100%] Building C object UMFPACK/CMakeFiles/UMFPACK_static.dir/Source2/umfpack_zl_triplet_to_col.c.o
[100%] Building C object UMFPACK/CMakeFiles/UMFPACK_static.dir/Source2/umfpack_zl_wsolve.c.o
[100%] Building C object UMFPACK/CMakeFiles/UMFPACK_static.dir/Source2/umfpack_zl_transpose.c.o
[100%] Linking C static library libumfpack.a
[100%] Built target UMFPACK_static
/Users/thorsten/git/HBem/OUT/deps/lib/libsuitesparseconfig.a
/Users/thorsten/git/HBem/OUT/deps/lib/libumfpack.a
/Users/thorsten/git/HBem/OUT/deps/lib/libamd.a
/Users/thorsten/git/HBem/OUT/deps/include/suitesparse/umfpack.h
/Users/thorsten/git/HBem/OUT/deps/lib/cmake/UMFPACK/UMFPACKConfig.cmake
```

</details>

<details>
<summary>Read (20:15:17): /Users/thorsten/git/HBem/solver/src/domaindata.cpp</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/src/domaindata.cpp",
  "limit": 20
}
```

Ergebnis:

```text
1	
2	#include <fstream>
3	#include <sstream>
4	#include <math.h>
5	#include <float.h>
6	
7	#include "defines.h"
8	#include "pointdata.h"
9	#include "meshdata.h"
10	#include "openfile.h"
11	#include "domaindata.h"
12	
13	#ifdef _WIN32
14	  #include "windows/getline.h"
15	  #include "windows/dirent.h"
16	#endif
17	
18	
19	using namespace HBEM ;
20	
```

</details>

<details>
<summary>Read (20:15:18): /Users/thorsten/git/HBem/solver/src/vector.cpp</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/src/vector.cpp",
  "limit": 12
}
```

Ergebnis:

```text
1	
2	#include "vector.h"
3	
4	using namespace HBEM ;
5	
6	
7	
8	Vector::Vector( void ) :
9	
10	  f( NULL ) ,
11	  size( 0 ) {}
12	
```

</details>

<details>
<summary>Read (20:15:19): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/src/hbem.cpp",
  "offset": 20,
  "limit": 16
}
```

Ergebnis:

```text
20	  StopWatch T0 ;
21	  T0.Start() ;
22	  std::shared_ptr<OptionParser> Opts( CreateOptionParser( argc, argv ) ) ;
23	  int LOGLVL = Opts -> AddOption( 16, "-v", "--verbosity", "level" ) ;
24	  int OUTPUT = Opts -> AddOption( "", "-d", "--domain", "file" ) ;
25	  int VOLUME = Opts -> AddOption( "result.dat", "-o", "--output", "file" ) ;
26	  int INPUT = Opts -> AddOption( "", "-i", "--input", "file" ) ;
27	  int LOGFILE = Opts -> AddOption( "", "-l", "--log", "file" ) ;
28	  int PLUGIN = Opts -> AddOption( "", "-m", "--modulepath", "path" ) ;
29	  int SEARCH = Opts -> AddOption( ".", "-s", "--searchpath", "path" ) ;
30	  int MESH = Opts -> AddOption( 0.05d, "-w", "--meshsize", "width" ) ;
31	  int WIDTH = Opts -> AddOption( 0.01d, "-p", "--panelsize", "length" ) ;
32	  int MODULE = Opts -> AddOption( false, "-u", "--usemodules" ) ;
33	  int USAGE = Opts -> AddOption( false, "-?", "--help" ) ;
34	  Opts -> UseDefault( LOGLVL, true ) ;
35	  Opts -> UseDefault( VOLUME, true ) ;
```

</details>

<details>
<summary>Bash (20:15:19): sed -n 130,895p solver/src/domaindata.cpp</summary>

```sh
sed -n 130,895p solver/src/domaindata.cpp
```

Ergebnis:

```text
  return state ;
}



int DomainData::Create( BEM_Function *&f, const char *Type )
{
  const auto &E = Registry.find( Type ) ;
  if ( E == Registry.end() )  return HBEM_TYPE_NOT_REGISTERED ;
  Setup_t Data ;
  Data.Type = Type ;
  Data.State = 0 ;
  Data.Service = &Service ;
  f = (BEM_Function*) E -> second.Constructor( &Data ) ;
  return Data.State ;
}



int DomainData::Discard( const BEM_Function *f )
{
  if ( f == NULL )  return 0 ;
  const char *Type = f -> QueryType() ;
  const auto &E = Registry.find( Type ) ;
  if ( E == Registry.end() )  return HBEM_TYPE_NOT_REGISTERED ;
  Setup_t Data ;
  Data.Type = Type ;
  Data.State = 0 ;
  Data.Service = &Service ;
  E -> second.Destructor( f, &Data ) ;
  return Data.State ;
}



DomainData::~DomainData( void ) { Unload() ; }



int DomainData::Unload( void )
{
  int state = 0 ;
  for ( auto M = Module.begin() ; M != Module.end() ; ++ M )
    state |= (*M) -> exit() ;
  Module.clear() ;
  Registry.clear() ;
  return state ;
}



int DomainData::Read( const char *File )
{
  int state = HBEM_FAILED_TO_OPEN_FILE ;
  FILE *Input = NULL ;
  char *FileName = NULL ;
  char *buffer = NULL ;
  int Index = 0 ;
  int DomainIndex = 0 ;
  Line2D Segment ;
  Boundary2D Border ;
  Domain2D Patch ;
  if ( Open( Input, FileName, File, "r", FilePath.c_str() ) == 0 )
  {
    std::string msg( "Reading input file: " ) ;
    msg += FileName ;
    LogInfo( msg.c_str(), 1 ) ;
    size_t length = 0 ;
    ssize_t nread = 0 ;
    int step = 0 ;
    while ( ( nread = getline( &buffer, &length, Input ) ) != -1 )
    {
      state = HBEM_INVALID_DOMAIN_FILE ;
      if ( nread == 0 )  break ;
      buffer[ nread - 1 ] = '\0' ;
      if ( step == 0 && strcmp( buffer, ".type:" ) )  break ;
      if ( step == 1 && strcmp( buffer, "hbem-domain-data" ) )  break ;
      if ( step == 2 && strcmp( buffer, ".format:" ) )  break ;
      if ( step == 3 )
      {
        state = HBEM_WRONG_FILE_FORMAT ;
        if ( strcmp( buffer, HBEM_DOMAIN_FILE_FORMAT ) )  break ;
      }
      else if ( step == 4 && strcmp( buffer, ".name:" ) )  break ;
      else if ( step == 5 )
      {
        state = HBEM_DOMAIN_DATA_MISMATCH ;
        if ( Name.empty() )  Name = buffer ;
        if ( strcmp( buffer, Name.c_str() ) )  break ;
      }
      else if ( step == 6 && strcmp( buffer, ".created:" ) )  break ;
      else if ( step == 8 && strcmp( buffer, ".points:" ) )  break ;
      else if ( step == 9 )
      {
        if ( strcmp( buffer, ".segment:" ) )
        {
          if ( strcmp( buffer, ".domain:" ) )
          {
            if ( strcmp( buffer, ".end" ) )
            {
              state = HBEM_INVALID_POINT_DATA ;
              double x, y ;
              int n = sscanf( buffer, "%i %le %le", &Index, &x, &y ) ;
              if ( n < 3 || Index < 1 )  break ;
              state = HBEM_DUPLICATE_POINT_DATA ;
              if ( Points.count( Index ) > 0 )  break ;
              Points[ Index ] = { x, y } ;
              continue ;
            }
            state = 0 ;
            break ;
          }
          step = 14 ;          // Continue with domain data ...
        }
      }
      else if ( step == 10 )
      {
        state = HBEM_INVALID_SEGMENT_DATA ;
        Segment.Vertices.clear() ;
        int n = sscanf( buffer, "%i", &Index ) ;
        if ( n < 1 || Index < 1 )  break ;
        state = HBEM_DUPLICATE_SEGMENT_DATA ;
        if ( Segments.count( Index ) > 0 )  break ;
      }
      else if ( step == 11 && strcmp( buffer, ".material:" ) )  break ;
      else if ( step == 12 )
      {
        int n = sscanf( buffer, "%i", &Segment.Material ) ;
        if ( n < 1 )  break ;
      }
      else if ( step == 13 && strcmp( buffer, ".vertices:" ) )  break ;
      else if ( step == 14 )
      {
        if ( strcmp( buffer, ".segment:" ) )
        {
          if ( strcmp( buffer, ".domain:" ) )
          {
            if ( strcmp( buffer, ".end" ) )
            {
              char *token = strtok( buffer, " " ) ;
              while ( token )
              {
                state = HBEM_INVALID_VERTEX_DATA ;
                int p, n = sscanf( token, "%i", &p ) ;
                if ( n < 1 || p < 1 )  break ;
                state = HBEM_MISSING_VERTEX_DATA ;
                if ( Points.count( p ) < 1 )  break ;
                Segment.Vertices.push_back( p ) ;
                token = strtok( NULL, " " ) ;
              }
              if ( token )  break ;  // Error inside the inner loop!
              continue ;
            }
            step = 100 ;            // Ensure the parser terminates!
            state = 0 ;
          }
          step += 5 ;             // Proceed to reading domain data
        }
        Segments[ Index ] = Segment ;
        step -= 5 ;                           // Return to state 10
      }
      else if ( step == 15 )
      {
        state = HBEM_INVALID_DOMAIN_DATA ;
        int n = sscanf( buffer, "%i", &DomainIndex ) ;
        if ( n < 1 )  break ;
        state = SetExteriorDomain( DomainIndex ) ;
        if ( state ) break ;
        DomainIndex = abs( DomainIndex ) ;
        state = HBEM_DUPLICATE_DOMAIN_DATA ;
        if ( Patches.count( DomainIndex ) > 0 )  break ;
        Patch.Boundaries.clear() ;
      }
      else if ( step == 16 && strcmp( buffer, ".constant:" ) )  break ;
      else if ( step == 17 )
      {
        state = HBEM_INVALID_DOMAIN_DATA ;
        int n = sscanf( buffer, "%le", &Patch.epsilon ) ;
        if ( n < 1 )  break ;
      }
      else if ( step == 18 && strcmp( buffer, ".boundary:" ) )  break ;
      else if ( step == 19 )
      {
        state = HBEM_INVALID_BOUNDARY_DATA ;
        int n = sscanf( buffer, "%i", &Index ) ;
        if ( n < 1 || Index < 1 )  break ;
        state = HBEM_DUPLICATE_BOUNDARY_DATA ;
        if ( Patch.Boundaries.count( Index ) > 0 )  break ;
        Border.f.clear() ;
        Border.BC.clear() ;
        Border.Segments.clear() ;
      }
      else if ( step == 20 )
      {
        if ( strcmp( buffer, ".evaluate:" ) )
        {
          state = HBEM_MISSING_BOUNDARY_DATA ;
          if ( strcmp( buffer, ".segments:" ) )  break ;
          step += 2 ;
        }
      }
      else if ( step == 21 )
      {
        state = HBEM_INVALID_BOUNDARY_DATA ;
        char *token = strtok( buffer, " " ) ;
        if ( token == NULL )  break ;
        Border.f = token ;
      }
      else if ( step == 22 && strcmp( buffer, ".segments:" ) )  break ;
      else if ( step == 23 )
      {
        if ( strcmp( buffer, ".materials:" ) )
        {
          if ( strcmp( buffer, ".boundary:" ) )
          {
            if ( strcmp( buffer, ".domain:" ) )
            {
              if ( strcmp( buffer, ".end" ) )
              {
                char *token = strtok( buffer, " " ) ;
                while ( token )
                {
                  state = HBEM_INVALID_SEGMENT_DATA ;
                  int p, n = sscanf( token, "%i", &p ) ;
                  if ( n < 1 )  break ;
                  state = HBEM_MISSING_SEGMENT_DATA ;
                  if ( Segments.count( abs(p) ) < 1 )  break ;
                  Border.Segments.push_back( p ) ;
                  token = strtok( NULL, " " ) ;
                }
                if ( token )  break ;   // Error inside the inner loop!
                continue ;
              }
              step = 100 ;             // Ensure the parser terminates!
              state = 0 ;
            }
            step -= 4 ;  // Return to state 15 to read new domain data
          }
          step -= 5 ;                            // Return to state 19
          Patch.Boundaries[ Index ] = Border ;
          Patches[ DomainIndex ] = Patch ;
        }
      }
      else if ( step == 24 )
      {
        if ( strcmp( buffer, ".boundary:" ) )
        {
          if ( strcmp( buffer, ".domain:" ) )
          {
            if ( strcmp( buffer, ".end" ) )
            {
              double c0, c1, cr ;
              state = HBEM_INVALID_MATERIAL_DATA ;
              int m, n = sscanf( buffer, "%i%lf%lf%lf", &m, &c0, &c1, &cr ) ;
              if ( n < 4 )  break ;
              state = HBEM_DUPLICATE_MATERIAL_DATA ;
              if ( Border.BC.count( m ) > 0 )  break ;
              Border.BC[ m ] = { c0, c1, cr } ;
              continue ;
            }
            step = 100 ;              // Ensure the parser terminates!
            state = 0 ;
          }
          step -= 4 ;    // Return to state 15 to read new domain data
        }
        Patch.Boundaries[ Index ] = Border ;
        Patches[ DomainIndex ] = Patch ;
        step -= 6 ;                              // Return to state 19
      }
      if ( ++ step > 24 )  break ;
    }
    free( buffer ) ;
    free( FileName ) ;
    fclose( Input ) ;
  }
  return state ;
}



int DomainData::Write( const char *File ) const
{
  time_t utc = time( NULL ) ;
  struct tm *gm = gmtime( &utc ) ;
  char Time[ 128 ] ;
  strftime( Time, 128, "%x -- %T", gm ) ;
  FILE *Out = fopen( File, "w" ) ;
  if ( Out )
  {
    fprintf( Out, ".type:\nhbem-domain-data\n.format:\n" ) ;
    fprintf( Out, "%s\n.name:", HBEM_DOMAIN_FILE_FORMAT ) ;
    fprintf( Out, "\n%s", Name.c_str() ) ;
    fprintf( Out, "\n.created:\n%s\n.points:", Time ) ;
    for ( const auto &p : Points )
    {
      fprintf( Out, "\n%5i  %+16.12e", p.first, p.second.x ) ;
      fprintf( Out, "  %+16.12e", p.second.y ) ;
    }
    for ( const auto &s : Segments )
    {
      fprintf( Out, "\n.segment:\n%i\n.material:", s.first ) ;
      fprintf( Out, "\n%i\n.vertices:", s.second.Material ) ;
      int n = -1 ;
      for ( int v : s.second.Vertices )
      {
        fprintf( Out, ++ n % 4 ? "  %5i" : "\n%5i", v ) ;
      }
    }
    for ( const auto &p : Patches )
    {
      if ( ExteriorDomain == p.first )
        fprintf( Out, "\n.domain:\n%i\n.constant:", - p.first ) ;
      else
        fprintf( Out, "\n.domain:\n%i\n.constant:", p.first ) ;
      fprintf( Out, "\n%+16.12e", p.second.epsilon ) ;
      for ( const auto &b : p.second.Boundaries )
      {
        fprintf( Out, "\n.boundary:\n%i", b.first ) ;
        if ( !b.second.f.empty() )
          fprintf( Out, "\n.evaluate:\n%s", b.second.f.c_str() ) ;
        fprintf( Out, "\n.segments:" ) ;
        int n = -1 ;
        for ( int s : b.second.Segments )
          fprintf( Out, ++ n % 4 ? "  %5i" : "\n%5i", s ) ;
        if ( b.second.BC.empty() )  continue ;
        fprintf( Out, "\n.materials:" ) ;
        for ( const auto &bc : b.second.BC )
        {
          fprintf( Out, "\n%5i    ", bc.first ) ;
          fprintf( Out, "%+16.12e  ", bc.second.c0 ) ;
          fprintf( Out, "%+16.12e  ", bc.second.c1 ) ;
          fprintf( Out, "  %+16.12e", bc.second.cr ) ;
        }
      }
    }
    fprintf( Out, "\n.end\n" ) ;
    fclose( Out ) ;
    return 0 ;
  }
  return HBEM_FAILED_TO_WRITE_FILE ;
}



int DomainData::SetExteriorDomain( int DomainId )
{
  if ( DomainId > 0 )  return 0 ;
  if ( DomainId < 0 )
  {
    if ( ExteriorDomain > 0 )
      return HBEM_MULTIPLE_EXTERIOR_DOMAINS ;
    ExteriorDomain = - DomainId ;
    return 0 ;
  }
  ExteriorDomain = 0 ;
  return HBEM_INVALID_DOMAIN_DATA ;
}



int DomainData::Start( void )
{
  if ( LogLevel > HBEM_NO_PROGRESS_REPORTS )
  {
    FILE *Out = Log ? Log : stdout ;
    time_t utc = time( NULL ) ;
    struct tm *gm = gmtime( &utc ) ;
    char Time[ 128 ] ;
    strftime( Time, 128, "%x -- %T", gm ) ;
    fprintf( Out, "#I Start reading BEM domain data" ) ;
    fprintf( Out, "  [ %s ]", Time ) ;
    return 0 ;
  }
  return HBEM_LOGLEVEL_TOO_LOW ;
}



int DomainData::Stop( void )
{
  if ( LogLevel > HBEM_NO_PROGRESS_REPORTS )
  {
    FILE *Out = Log ? Log : stdout ;
    fprintf( Out, "\n#I Done reading BEM domain data." ) ;
    return 0 ;
  }
  return HBEM_LOGLEVEL_TOO_LOW ;
}



int DomainData::Search( const char *Path )
{
  if ( Path )
  {
    FilePath += ':' ;
    FilePath += Path ;
  }
  else
  {
    const char *env = getenv( HBEM_SHELL_ENV_SEARCHPATH ) ;
    FilePath.clear() ;
    if ( Path )  FilePath = env ;
  }
  if ( FilePath.length() < HBEM_MAX_FILE_PATH_LENGTH )  return 0 ;
  return HBEM_ILLEGAL_SEARCHPATH ;
}



int DomainData::SetLog( FILE *LogFile )
{
  if ( Log )
  {
    if ( Log == LogFile )  return 0 ;
    fclose( Log ) ;
  }
  Log = LogFile ;
  return 0 ;
}



int DomainData::LogInfo( const char *Message, int nesting ) const
{
  if ( LogLevel > HBEM_NO_PROGRESS_REPORTS )
  {
    FILE *Out = Log ? Log : stdout ;
    fprintf( Out, "\n#I" ) ;
    for ( int i = 0 ; i < nesting ; i++ )  fprintf( Out, " --" ) ;
    fprintf( Out, " %s", Message ) ;
    return 0 ;
  }
  return HBEM_LOGLEVEL_TOO_LOW ;
}



int DomainData::LogInfo( std::stringstream &msg, int nesting ) const
{
  if ( LogLevel > HBEM_NO_PROGRESS_REPORTS )
  {
    FILE *Out = Log ? Log : stdout ;
    fprintf( Out, "\n#I" ) ;
    for ( int i = 0 ; i < nesting ; i++ )  fprintf( Out, " --" ) ;
    fprintf( Out, " %s", msg.str().c_str() ) ;
    msg.str( "" ) ;
    return 0 ;
  }
  return HBEM_LOGLEVEL_TOO_LOW ;
}



int DomainData::LogAlert( const char *Message, int nesting ) const
{
  if ( LogLevel > HBEM_NO_WARNING_MESSAGES )
  {
    FILE *Out = Log ? Log : stdout ;
    fprintf( Out, "\n#A" ) ;
    for ( int i = 0 ; i < nesting ; i++ )  fprintf( Out, " --" ) ;
    fprintf( Out, " %s", Message ) ;
    return 0 ;
  }
  return HBEM_LOGLEVEL_TOO_LOW ;
}



int DomainData::LogAlert( std::stringstream &msg, int nesting ) const
{
  if ( LogLevel > HBEM_NO_WARNING_MESSAGES )
  {
    FILE *Out = Log ? Log : stdout ;
    fprintf( Out, "\n#A" ) ;
    for ( int i = 0 ; i < nesting ; i++ )  fprintf( Out, " --" ) ;
    fprintf( Out, " %s", msg.str().c_str() ) ;
    msg.str( "" ) ;
    return 0 ;
  }
  return HBEM_LOGLEVEL_TOO_LOW ;
}



int DomainData::ChangeLogLevel( int NewLevel )
{
  int OldLevel = LogLevel ;
  LogLevel = NewLevel ;
  return OldLevel ;
}



int DomainData::Update( const char *Name, const Plugin_t *Data )
{
  int Level = -1 ;
  if ( Data -> Version < MaxVersion )
  {
    const char *Message = "-- -- -- -- Updating entity:     " ;
    if ( Registry.count( Name ) > 0 )
    {
      auto &Entity = Registry[ Name ] ;
      if ( Entity.Version < Data -> Version )
      {
        Entity = *Data ;
        Level = LogLevel ;
      }
    }
    else
    {
      Message = "-- -- -- -- Registering entity:  " ;
      Level = LogLevel ;
      Registry[ Name ] = *Data ;
    }
    if ( Level > HBEM_NO_PROGRESS_REPORTS )
    {
      FILE *Out = Log ? Log : stdout ;
      fprintf( Out, "\n#I %s%s", Message, Name ) ;
      fprintf( Out, "  [%i", Data -> Version.Major ) ;
      fprintf( Out, ".%i]", Data -> Version.Minor ) ;
    }
    return 0 ;
  }
  return HBEM_UNSUPPORTED_PLUGIN ;
}


int DomainData::CreateMesh( MeshData &Mesh, double MeshWidth )
{
  if ( MeshWidth > 1e-8 )
  {
    std::stringstream msg ;
    Container VertexData ;
    VertexData.MeshWidth = MeshWidth ;
    VertexData.DOFIndexCounter = 0 ;
    VertexData.CurrentDOFIndex = 0 ;
    VertexData.f0 = NULL ;
    VertexData.State = 0 ;
    Mesh.Clear() ;
    Mesh.SetName( Name ) ;
    Mesh.AddExteriorDomain( ExteriorDomain ) ;
    int state = 0 ;
    for ( const auto &V : Points )  Mesh.AddPoint( V.second ) ;
    for ( const auto &P : Patches )
    {
      msg << "Start processing patch:  " << P.first ;
      LogInfo( msg, 1 ) ;
      VertexData.CurrentDomain = P.first ;
      VertexData.epsilon = P.second.epsilon ;
      for ( const auto &B : P.second.Boundaries )
      {
        msg << "Start tracing boundary:  " << B.first ;
        LogInfo( msg, 2 ) ;
        VertexData.StartNewBoundary = true ;
        VertexData.CurrentBoundary = B.first ;
        if ( B.second.f.size() )
        {
          int error = Discard( VertexData.f0 ) ;
          if ( error )  return error ;
          error = Create( VertexData.f0, B.second.f.c_str() ) ;
          if ( error )
          {
            msg << "Requested entity unavailble:  " << B.second.f ;
            LogAlert( msg, 3 ) ;
            LogAlert( "Ignoring boundary conditions ...", 3 ) ;
            VertexData.f0 = NULL ;
            state = error ;
          }
          else
          {
            PluginVersion_t rev = VertexData.f0 -> Revision() ;
            msg << "Boundary conditions, entity:  " << B.second.f ;
            msg << "  [" << rev.Major << "." << rev.Minor << "]" ;
            LogInfo( msg, 3 ) ;
          }
        }
        for ( int s : B.second.Segments )
        {
          VertexData.CurrentSegment = abs(s) ;
          VertexData.StartNewSegment = true ;
          const Line2D &Section = Segments[ abs(s) ] ;
          VertexData.CurrentMaterial = Section.Material ;
          msg << "Entering segment:  " << abs(s) ;
          LogInfo( msg, 3 ) ;
          RobinBC bc0 = { 0.0, 0.0, 0.0 } ;
          const auto BC0 = B.second.BC.find( Section.Material ) ;
          if ( BC0 != B.second.BC.end() )
          {
            bc0 = BC0 -> second ;
            msg << "Boundary conditions, material:  " << Section.Material ;
            LogInfo( msg, 4 ) ;
            msg << "Coefficient 0:  " << bc0.c0 ;
            LogInfo( msg, 4 ) ;
            msg << "Coefficient 1:  " << bc0.c1 ;
            LogInfo( msg, 4 ) ;
            msg << "Coefficient R:  " << bc0.cr ;
            LogInfo( msg, 4 ) ;
          }
          VertexData.BoundaryCondition = bc0 ;
          VertexData.MinimalWidth = DBL_MAX ;
          VertexData.MaximalWidth = -1 ;
          uint32_t DOFStart = VertexData.CurrentDOFIndex ;
          if ( s < 0 )
          {
            auto v = Section.Vertices.rbegin() ;
            auto vend = Section.Vertices.rend() ;
            for ( ; v != vend ; ++ v )
            {
              VertexData.CurrentVertex = *v ;
              int error = TraceBoundary( Mesh, VertexData ) ;
              if ( error )  return error ;
              VertexData.LastVertex = VertexData.CurrentVertex ;
            }
          }
          else
          {
            auto v = Section.Vertices.begin() ;
            auto vend = Section.Vertices.end() ;
            for ( ; v != vend ; ++ v )
            {
              VertexData.CurrentVertex = *v ;
              int error = TraceBoundary( Mesh, VertexData ) ;
              if ( error )  return error ;
              VertexData.LastVertex = VertexData.CurrentVertex ;
            }
          }
          uint64_t DOF = VertexData.CurrentDOFIndex - DOFStart ;
          msg << "Minimal panel width:  " << VertexData.MinimalWidth ;
          LogInfo( msg, 4 ) ;
          msg << "Maximal panel width:  " << VertexData.MaximalWidth ;
          LogInfo( msg, 4 ) ;
          msg << "Panels processed:  " << DOF / 2 ;
          LogInfo( msg, 4 ) ;
          VertexData.LastSegment = abs(s) ;
          LogInfo( "Leaving segment.", 3 ) ;
        }
        if ( VertexData.FirstVertex != VertexData.CurrentVertex )
        {
          LogAlert( "Boundary not closed!", 3 ) ;
          LogAlert( "Matrix assembly failure likely ...", 3 ) ;
          VertexData.State = HBEM_BOUNDARY_NOT_CLOSED ;
        }
        LogInfo( "Done tracing boundary.", 2 ) ;
      }
      LogInfo( "Done processing patch.", 1 ) ;
    }
    if ( Patches.size() > 0 )
    {
      LogInfo( "Identifying domain interfaces ...", 1 ) ;
      if ( Mesh.MatchPanel() )
      {
        LogInfo( "Boundary conditions ...   OK", 1 ) ;
        return state ? state : VertexData.State ;
      }
      LogInfo( "Boundary conditions ...   NOK", 1 ) ;
      return HBEM_BOUNDARY_CONDITIONS_UNMET ;
    }
    LogAlert( "No BEM domain data available ...", 1 ) ;
    return HBEM_NO_DOMAIN_DATA_READ ;
  }
  return HBEM_MESH_WIDTH_TOO_SMALL ;
}


int DomainData::TraceBoundary( MeshData &Mesh, Container &VertexData )
{
  std::stringstream msg ;
  PointData P0 ;
  EdgeData E0 ;
  bool bcvalid = fabs( VertexData.BoundaryCondition.c0 ) > 1e-4 ||
                 fabs( VertexData.BoundaryCondition.c1 ) > 1e-4 ;
  if ( VertexData.StartNewBoundary )
  {
    VertexData.StartNewBoundary = false ;
    VertexData.EdgeCounter = 0 ;
    VertexData.FirstVertex = VertexData.CurrentVertex ;
    VertexData.LastVertex = VertexData.FirstVertex ;
    VertexData.ArcLength = 0.0 ;
  }
  if ( VertexData.StartNewSegment )
  {
    VertexData.StartNewSegment = false ;
    if ( VertexData.LastVertex == VertexData.CurrentVertex )
      return 0 ;
    msg << "Gap between segments " << VertexData.LastSegment ;
    msg << " and " << VertexData.CurrentSegment  << " ..." ;
    LogAlert( msg, 4 ) ;
    VertexData.State = HBEM_DISCONNECTED_SEGMENTS ;
  }
  const Point2D p0 = Points[ VertexData.LastVertex ] ;
  const Point2D p1 = Points[ VertexData.CurrentVertex ] ;
  const double length = sqrt( ( p0.x - p1.x ) * ( p0.x - p1.x ) +
                              ( p0.y - p1.y ) * ( p0.y - p1.y ) ) ;
  uint32_t Number = FLT_EPSILON + length / VertexData.MeshWidth ;
  Number = Number > 1 ? Number : 2 ;
  VertexData.EdgeCounter ++ ;
  VertexData.DOFIndexCounter += 2 * Number ;
  if ( VertexData.DOFIndexCounter > HBEM_SIZE_THRESHOLD )
    return HBEM_SIZE_LIMIT_EXCEEDED ;
  const double dx = ( p1.x - p0.x ) / Number ;
  const double dy = ( p1.y - p0.y ) / Number ;
  double x0 = p0.x + 0.5 * dx ;
  double y0 = p0.y + 0.5 * dy ;
  const double nx = ( p1.y - p0.y ) / length ;
  const double ny = ( p0.x - p1.x ) / length ;
  const double width = length / Number ;
  double ArcLength = VertexData.ArcLength + 0.5 * width ;
  if ( width < VertexData.MinimalWidth )  VertexData.MinimalWidth = width ;
  if ( width > VertexData.MaximalWidth )  VertexData.MaximalWidth = width ;
  E0.domain = VertexData.CurrentDomain ;
  E0.boundary = VertexData.CurrentBoundary ;
  E0.arclen = VertexData.ArcLength ;
  E0.edge = VertexData.EdgeCounter ;
  E0.start = p0 ;
  E0.end = p1 ;
  E0.normal = { nx, ny } ;
  Mesh.AddEdge( E0 ) ;
  P0.interface = false ;
  P0.match = 0 ;
  P0.epsilon = VertexData.epsilon ;
  P0.epsilon_m = VertexData.epsilon ;
  P0.panelsize = width ;
  P0.segment = VertexData.CurrentSegment ;
  P0.edge = VertexData.EdgeCounter ;
  P0.normal = { nx, ny } ;
  P0.material = VertexData.CurrentMaterial ;
  P0.domain = VertexData.CurrentDomain ;
  P0.boundary = VertexData.CurrentBoundary ;
  if ( VertexData.f0 )
  {
    for ( uint32_t j = 0 ; j < Number ; j ++ )
    {
      P0.index = VertexData.CurrentDOFIndex ;
      P0.midpoint = { x0, y0 } ;
      P0.arclen = ArcLength ;
      int state = VertexData.f0 -> Evaluate( P0 ) ;
      if ( state )  return state ;
      Mesh.AddPanel( P0 ) ;
      x0 += dx ;
      y0 += dy ;
      ArcLength += width ;
      VertexData.CurrentDOFIndex += 2 ;
    }
  }
  else
  {
    P0.c0 = VertexData.BoundaryCondition.c0 ;
    P0.c1 = VertexData.BoundaryCondition.c1 ;
    P0.cr = VertexData.BoundaryCondition.cr ;
    P0.valid_bc = bcvalid ;
    for ( uint32_t j = 0 ; j < Number ; j ++ )
    {
      P0.index = VertexData.CurrentDOFIndex ;
      P0.midpoint = { x0, y0 } ;
      P0.arclen = ArcLength ;
      Mesh.AddPanel( P0 ) ;
      x0 += dx ;
      y0 += dy ;
      ArcLength += width ;
      VertexData.CurrentDOFIndex += 2 ;
    }
  }
  VertexData.ArcLength += length ;
  return 0 ;
}
```

</details>

<details>
<summary>Bash (20:15:20): cat solver/src/meshdata.cpp solver/src/areadata.cpp solver/include/meshdata.h solver/include/areadat</summary>

```sh
cat solver/src/meshdata.cpp solver/src/areadata.cpp solver/include/meshdata.h solver/include/areadata.h; for f in solver/tests/*/input/*.bem; do echo "=== $f"; cat $f; done
```

Ergebnis:

```text
#include <algorithm>
#include <fstream>
#include <math.h>
#include <float.h>

#include "defines.h"
#include "vector.h"
#include "edgedata.h"
#include "areadata.h"
#include "meshdata.h"

using namespace HBEM ;
using namespace std ;




static double SL( const Point2D q, const PointData &p )
{
  constexpr double S0 = 0.5 / M_PI ;
  const double dx = q.x - p.midpoint.x ;
  const double dy = q.y - p.midpoint.y ;
  const double delta = dx * p.normal.x + dy * p.normal.y ;
  const double s0 = - dx * p.normal.y + dy * p.normal.x ;
  const double h = 0.5 * p.panelsize ;
  const double a1 = atan2( delta, s0 + h ) ;
  const double a2 = atan2( delta, s0 - h ) ;
  const double d1 = delta * delta + ( s0 + h ) * ( s0 + h ) ;
  const double d2 = delta * delta + ( s0 - h ) * ( s0 - h ) ;
  const double l1 = ( 1.0 - 0.5 * log( d1 ) ) * ( s0 + h ) ;
  const double l2 = ( 1.0 - 0.5 * log( d2 ) ) * ( s0 - h ) ;
  return S0 * ( delta * ( a1 - a2 ) + l1 - l2 ) ;
}



static double DL( const Point2D q, const PointData &p )
{
  constexpr double D0 = 0.5 / M_PI ;
  const double dx = q.x - p.midpoint.x ;
  const double dy = q.y - p.midpoint.y ;
  const double delta = dx * p.normal.x + dy * p.normal.y ;
  const double s0 = - dx * p.normal.y + dy * p.normal.x ;
  const double h = 0.5 * p.panelsize ;
  const double a1 = atan2( delta, s0 + h ) ;
  const double a2 = atan2( delta, s0 - h ) ;
  return D0 * ( a2 - a1 ) ;
}




MeshData::MeshData() :

  xa( + DBL_MAX ) ,
  xo( - DBL_MAX ) ,
  ya( + DBL_MAX ) ,
  yo( - DBL_MAX ) ,
  Panel() ,
  Edge() ,
  ExteriorDomain( 0 ) {}



void MeshData::Clear( void )
{
  Panel.clear() ;
  Edge.clear() ;
  xa = ya = DBL_MAX ;
  xo = yo = - DBL_MAX ;
  ExteriorDomain = 0 ;
}



void MeshData::AddPanel( const PointData &NewPanel )
{
  Panel.push_back( NewPanel ) ;
}



void MeshData::AddEdge( const EdgeData &NewEdge )
{
  Edge.push_back( NewEdge ) ;
}



void MeshData::AddPoint( const Point2D &p )
{
  xa = p.x < xa ? p.x : xa ;
  xo = p.x > xo ? p.x : xo ;
  ya = p.y < ya ? p.y : ya ;
  yo = p.y > yo ? p.y : yo ;
}



void MeshData::AddExteriorDomain( int DomainId )
{
  ExteriorDomain = DomainId ;
}



bool MeshData::MatchPanel( void )
{
  sort( Panel.begin(), Panel.end(), SegmentsOrdered ) ;
  PointData *p0 = NULL ;
  for ( auto &p : Panel )
  {
    PointData *pold = p0 ;
    p0 = &p ;
    if ( pold )
    {
      if ( SegmentsOrdered( *pold, p ) )  continue ;
      p.interface = true ;
      p.match = pold -> index ;
      pold -> interface = true ;
      pold -> match = p.index ;
      p.epsilon_m = pold -> epsilon ;
      pold -> epsilon_m = p.epsilon ;
    }
  }
  sort( Panel.begin(), Panel.end() ) ;
  bool BCok = true ;
  for ( const auto &p : Panel )
  {
    BCok &= p.interface || p.valid_bc ;
  }
  return BCok ;
}



int MeshData::Assemble( Matrix &A, Vector &f ) const
{
  const uint32_t ntotal = 2 * Panel.size() ;
  A.Resize( ntotal ) ;
  f.Resize( ntotal ) ;
  uint32_t nc = 0 ;
  for ( const auto &P : Panel )
  {
    for ( const auto &Q : Panel )
    {
      if ( P.domain == Q.domain )
      {
        A( nc, Q.index ) = DL( P.midpoint, Q ) ;
        A( nc, Q.index + 1 ) = - SL( P.midpoint, Q ) ;
      }
    }
    if ( P.index < P.match )      // Don't visit interface
    {                             // panels twice ...
      nc ++ ;
      A( nc, P.index ) = 1.0 ;
      A( nc, P.match ) = -1.0 ;
      nc ++ ;
      A( nc, P.index + 1 ) = P.epsilon ;
      A( nc, P.match + 1 ) = P.epsilon_m ;
    }
    else if ( P.valid_bc )        // TODO: problem treatment?
    {
      nc ++ ;
      A( nc, P.index ) = P.c0 ;
      A( nc, P.index + 1 ) = P.c1 ;
      f( nc ) = P.cr ;
    }
    nc ++ ;
  }
  int state = A.Compress( FLT_EPSILON ) ;
  return nc == ntotal ? state : HBEM_COLLOCATION_MATRIX_BROKEN ;
}



int MeshData::Query( const Point2D &p0, vector< Position > &loc ) const
{
  loc.clear() ;
  int CurrentDomain = 0 ;
  int CurrentBoundary = 0 ;
  int Winding = 0 ;
  bool Hole = false ;
  for ( const auto &e : Edge )
  {
    if ( CurrentDomain < e.domain )
    {
      if ( Winding > 0 && loc.empty() )  return CurrentDomain ;
      Winding = 0 ;
      CurrentDomain = e.domain ;
    }
    if ( CurrentBoundary < e.boundary )
    {
      if ( Winding )  Hole = true ;
      CurrentBoundary = e.boundary ;
    }
    if ( p0.y < e.start.y + FLT_EPSILON )
    {
      if ( e.end.y < p0.y + FLT_EPSILON )
      {
        const int pos = e.Left( p0 ) ;
        if ( pos < 0 )
          Winding -- ;
        else if ( pos == 0 )
        {
          const double dx = p0.x - e.start.x ;
          const double dy = p0.y - e.start.y ;
          loc.push_back( e ) ;
          loc.back().arclen += dy * e.normal.x - dx * e.normal.y ;
        }
      }
      else if ( p0.dist( e.start ) < FLT_EPSILON )  // TODO: Are there
      {                                             // other edge cases
        loc.push_back( e ) ;                        // to consider?
      }
    }
    else if ( p0.y < e.end.y + FLT_EPSILON )
    {
      const int pos = e.Left( p0 ) ;
      if ( pos > 0 )
        Winding ++ ;
      else if ( pos == 0 )
      {
        const double dx = p0.x - e.start.x ;
        const double dy = p0.y - e.start.y ;
        loc.push_back( e ) ;
        loc.back().arclen += dy * e.normal.x - dx * e.normal.y ;
      }
    }
  }
  if ( loc.empty() )
  {
    int Outside = Hole || Winding ? 0 : ExteriorDomain ;
    return Winding > 0 ? CurrentDomain : Outside ;
  }
  return - loc.size() ;
}



int MeshData::ComputeAreaData( AreaData &A0, const Vector &x ) const
{
  A0.name = Name ;
  if ( A0.dx < FLT_EPSILON || A0.dy < FLT_EPSILON )
    return HBEM_INSUFFICIENT_AREADATA ;
  A0.SetCorner( xa, ya ) ;
  A0.SetCorner( xo, yo ) ;
  A0.columns = 2 + ( A0.xo - A0.xa ) / A0.dx ;
  A0.rows = 2 + ( A0.yo - A0.ya ) / A0.dy ;
  A0.dx = ( A0.xo - A0.xa ) / ( A0.columns - 1 ) ;
  A0.dy = ( A0.yo - A0.ya ) / ( A0.rows - 1 ) ;
  if ( A0.domain )
  {
    delete[] A0.domain ;
    delete[] A0.potential ;
  }
  const uint64_t LayerSize = A0.rows * A0.columns ;
  A0.domain = new uint32_t[ LayerSize ] ;
  A0.potential = new double[ LayerSize ] ;
  vector< Position > Location ;
  double xc = A0.xa ;
  for ( uint32_t k = 0 ; k < A0.columns ; k ++ )
  {
    double yc = A0.ya ;
    for ( uint32_t l = 0 ; l < A0.rows ; l ++ )
    {
      const Point2D p0 = { xc, yc } ;
      int i = Query( p0, Location ) ;
      if ( i > 0 )
      {
        A0.domain[ k * A0.rows + l ] = i ;
        double &a = A0.potential[ k * A0.rows + l ] ;
        a = 0.0 ;
        for ( const auto &Q : Panel )
        {
          if ( Q.domain == i )
          {
            a -= DL( p0, Q ) * x( Q.index ) ;
            a += SL( p0, Q ) * x( Q.index + 1 ) ;
          }
        }
      }
      else if ( i < 0 )
      {
        A0.domain[ k * A0.rows + l ] = NAN ;
        double &a = A0.potential[ k * A0.rows + l ] ;
        a = 0 ;
        int n = -i ;
        while ( n -- )
        {
          const Position pos = Location[ n ] ;
          int32_t i0 = LeftIndex( pos ) ;
          if ( i0 < 0 )
            i0 = 0 ;
          else if ( Panel[ i0 ].edge < pos.edge )
            i0 ++ ;
          else if ( Panel.size() < i0 + 2 )
            i0 -- ;
          else if ( Panel[ i0 + 1 ].edge < pos.edge )
            i0 -- ;
          const int32_t i1 = i0 + 1 ;
          const double s0 = Panel[ i0 ].arclen ;
          const double s1 = Panel[ i1 ].arclen ;
          const double sp = pos.arclen ;
          const double x0 = x( Panel[ i0 ].index ) ;
          const double x1 = x( Panel[ i1 ].index ) ;
          a += ( ( sp - s0 ) * x1 + ( s1 - sp ) * x0 ) / ( s1 - s0 ) ;
        }
        a /= - i ;
      }
      else
      {
        A0.domain[ k * A0.rows + l ] = 0 ;
        A0.potential[ k * A0.rows + l ] = NAN ;
      }
      yc += A0.dy ;
    }
    xc += A0.dx ;
  }
  return 0 ;
}



int32_t MeshData::LeftIndex( const Position &pos ) const
{
  if ( Panel.empty() || pos < Panel[ 0 ] )  return -1 ;
  int32_t ka = 0 ;
  int32_t ko = Panel.size() - 1 ;
  while ( ka < ko )
  {
    const int32_t kn = ( 1 + ka + ko ) >> 1 ;
    if ( pos < Panel[ kn ] )
      ko = kn - 1 ;
    else
      ka = kn ;
  }
  return ka ;
}

#include "areadata.h"
#include "defines.h"

#include <float.h>
#include <time.h>
#include <iomanip>
#include <fstream>




AreaData::AreaData( void ) :

  name() ,
  rows( 0 ) ,
  columns( 0 ) ,
  xa( + DBL_MAX ) ,
  xo( - DBL_MAX ) ,
  ya( + DBL_MAX ) ,
  yo( - DBL_MAX ) ,
  dx( 0.0 ) ,
  dy( 0.0 ) ,
  potential( NULL ) ,
  domain( NULL ) {}



AreaData::AreaData( double MeshWidth, double MeshHeight ) :

  name() ,
  rows( 0 ) ,
  columns( 0 ) ,
  xa( + DBL_MAX ) ,
  xo( - DBL_MAX ) ,
  ya( + DBL_MAX ) ,
  yo( - DBL_MAX ) ,
  dx( MeshWidth ) ,
  dy( MeshHeight ) ,
  potential( NULL ) ,
  domain( NULL ) {}



AreaData::~AreaData( void )
{
  if ( domain )
  {
    delete[] potential ;
    delete[] domain ;
  }
}



void AreaData::SetCorner( double xval, double yval )
{
  xa = xval < xa ? xval : xa ;
  xo = xval > xo ? xval : xo ;
  ya = yval < ya ? yval : ya ;
  yo = yval > yo ? yval : yo ;
}



int AreaData::Write( const char *File, PlotMode Mode ) const
{
  switch( Mode )
  {
    case VISIT:
      return WriteVisit( File ) ;
    case GNUPLOT:
      return WriteGnuplot( File ) ;
    default: ;
  }
  return HBEM_UNKNOWN_OUTPUT_FORMAT ;
}



int AreaData::WriteGnuplot( const char *File ) const
{
  time_t utc = time( NULL ) ;
  struct tm *gm = gmtime( &utc ) ;
  char Time[ 128 ] ;
  strftime( Time, 128, "%x -- %T", gm ) ;
  FILE *Out = fopen( File, "w" ) ;
  if ( Out )
  {
    fprintf( Out, "#.type:\n# hbem-area-data\n#.format:\n" ) ;
    fprintf( Out, "# %s\n#.name:", HBEM_AREA_FILE_FORMAT ) ;
    fprintf( Out, "\n# %s\n#", name.c_str() ) ;
    double xval = xa ;
    for ( uint32_t n = 0 ; n < columns ; n ++ )
    {
      double yval = ya ;
      for ( uint32_t m = 0 ; m < rows ; m ++ )
      {
        double zval = potential[ n * rows + m ] ;
        fprintf( Out, "\n%+12.8f  %+12.8f ", xval, yval ) ;
        fprintf( Out, "  %+16.12e", zval ) ;
        yval += dy ;
      }
      xval += dx ;
      fprintf( Out, "\n" ) ;
    }
    fprintf( Out, "#.end\n" ) ;
    fclose( Out ) ;
    return 0 ;
  }
  return HBEM_FAILED_TO_WRITE_FILE ;
}



int AreaData::WriteVisit( const char *File ) const
{
  uint64_t Layer = rows * columns ;
  FILE *Out = fopen( File, "w" ) ;
  if ( Out )
  {
    fprintf( Out, "x y potential\n" ) ;
    double xval = xa ;
    for ( uint32_t n = 0 ; n < columns ; n ++ )
    {
      double yval = ya ;
      for ( uint32_t m = 0 ; m < rows ; m ++ )
      {
        double zval = potential[ n * rows + m ] ;
        fprintf( Out, "%f %f %f\n", xval, yval, zval ) ;
        yval += dy ;
      }
      xval += dx ;
    }
    fclose( Out ) ;
  }
  return HBEM_FAILED_TO_WRITE_FILE ;
}

#ifndef __HBEM_MESHDATA_H
#define __HBEM_MESHDATA_H

#include <vector>

#include "pointdata.h"
#include "areadata.h"
#include "edgedata.h"
#include "matrix.h"
#include "vector.h"
#include "container.h"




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
   int32_t LeftIndex( const HBEM::Position &loc ) const ;
   int Assemble( HBEM::Matrix &A, HBEM::Vector &f ) const ;
   int ComputeAreaData( AreaData &A0, const HBEM::Vector &x ) const ;
   int Query( const HBEM::Point2D &, std::vector<HBEM::Position> & ) const ;

  private:

    std::string                     Name ;

    double                          xa, xo ;
    double                          ya, yo ;

    std::vector< PointData >        Panel ;
    std::vector< EdgeData >         Edge ;

    uint32_t                        ExteriorDomain ;

} ;

#endif // __HBEM_MESHDATA_H

#ifndef __HBEM_AREADATA_H
#define __HBEM_AREADATA_H

#include <cstdint>
#include <string>

class MeshData ;


enum PlotMode {

  VISIT = 1 ,
  GNUPLOT = 2

} ;



class AreaData {

  friend class MeshData ;

  public:

    AreaData( double MeshWidth, double MeshHeight ) ;
    AreaData( void ) ;
   ~AreaData( void ) ;

    void Resize( double MeshWidth, double MeshHeight ) ;
    void ClearCorners( void ) ;
    void SetCorner( double xval, double yval ) ;
    int Write( const char *File , PlotMode = VISIT ) const ;
    int WriteVisit( const char *File ) const ;
    int WriteGnuplot( const char *File ) const ;

  private:

    std::string  name ;

    uint32_t     rows ;
    uint32_t     columns ;

    double       xa, xo ;
    double       ya, yo ;

    double       dx, dy ;

    double      *potential ;

    uint32_t    *domain ;

} ;

#endif // __HBEM_AREADATA_H
=== solver/tests/001/input/01.bem
.type:
hbem-domain-data
.format:
1.0
.name:
Capacitor 01
.created:
08/19/26 -- 20:37:11
.points:
1  -2.0  -2.0
2  +2.0  -2.0
3  +2.0  +2.0
4  -2.0  +2.0
5  -4.0  -4.0
6  +4.0  -4.0
7  +4.0  +4.0
8  -4.0  +4.0
.segment:
1
.material:
4
.vertices:
1 2 3 4 1
.segment:
2
.material:
8
.vertices:
5 6 7 8 5
.domain:
1
.constant:
1.5
.boundary:
1
.evaluate:
BC_A
.segments:
-1
.boundary:
2
.evaluate:
BC_B
.segments:
+2
.end
=== solver/tests/001/input/02.bem
.type:
hbem-domain-data
.format:
1.0
.name:
BEM Test 02
.created:
08/21/26 -- 16:32:54
.points:
1  -4.0  -4.0
2  +4.0  -4.0
3  +4.0  +4.0
4  -4.0  +4.0
.segment:
1
.material:
4
.vertices:
1 2 3 4 1
.domain:
1
.constant:
1.0
.boundary:
1
.evaluate:
BC_C
.segments:
1
.end
=== solver/tests/001/input/03.bem
.type:
hbem-domain-data
.format:
1.0
.name:
BEM Test 03
.created:
09/01/26 -- 21:07:34
.points:
1  -2.0  -2.0
2  +2.0  -2.0
3  +2.0  +2.0
4  -2.0  +2.0
5  -4.5  -4.5
6  +4.5  -4.5
7  +4.5  +4.5
8  -4.5  +4.5
.segment:
1
.material:
2
.vertices:
1 2
.segment:
2
.material:
4
.vertices:
2 3
.segment:
3
.material:
2
.vertices:
3 4
.segment:
4
.material:
4
.vertices:
4 1
.segment:
5
.material:
1
.vertices:
5 6
.segment:
6
.material:
3
.vertices:
6 7
.segment:
7
.material:
5
.vertices:
7 8
.segment:
8
.material:
3
.vertices:
8 5
.domain:
1
.constant:
1.0
.boundary:
1
.segments:
-4 -3 -2 -1
.boundary:
2
.segments:
5 6 7 8
.materials:
1 1 0 +15.0    # Dirichlet
3 0 1   0.0    # Neumann
5 1 0 -15.0    # Dirichlet
.domain:
2
.constant:
8.0
.boundary:
1
.segments:
1 2 3 4
.end
=== solver/tests/001/input/04.bem
.type:
hbem-domain-data
.format:
1.0
.name:
BEM Test 03
.created:
09/01/26 -- 21:07:34
.points:
1  -0.1  -0.1
2  +0.1  -0.1
3  +0.1  +0.1
4  -0.1  +0.1
5  -4.5  -4.5
6  +4.5  +4.5
.segment:
1 
.material:
1
.vertices:
1 2 3 4 1
.domain:
-1             # Exterior problem ...
.constant:
1.0
.boundary:
1
.segments:
-1
.materials:
1 1 0 +50.0    # Dirichlet
.end
=== solver/tests/003/input/01.bem
.type:
hbem-domain-data
.format:
1.0
.name:
Capacitor 01
.created:
08/19/26 -- 20:37:11
.points:
1  -2.0  -2.0
2  +2.0  -2.0
3  +2.0  +2.0
4  -2.0  +2.0
5  -4.0  -4.0
6  +4.0  -4.0
7  +4.0  +4.0
8  -4.0  +4.0
9  +3.0  +2.0
10 +3.0  +3.0
11 +2.0  +3.0
12 -3.0  -2.0
13 -3.0  -3.0
14 -2.0  -3.0
.segment:
1
.material:
4
.vertices:
1 2 3 4 1
.segment:
2
.material:
8
.vertices:
5 6 7 8 5
.segment:
3
.material:
2
.vertices:
3 9 10 11 3
.segment:
4
.material:
2
.vertices:
1 12 13 14 1
.domain:
1
.constant:
1.5
.boundary:
1
.evaluate:
BC_A
.segments:
-1
.boundary:
2
.evaluate:
BC_B
.segments:
+2
.boundary:
3
.evaluate:
BC_C
.segments:
-3
.boundary:
4
.evaluate:
BC_C
.segments:
-4
.domain:
2
.constant:
1.0
.boundary:
1
.evaluate:
BC_C
.segments:
3
.domain:
3
.constant:
1.0
.boundary:
1
.evaluate:
BC_C
.segments:
4
.end
```

</details>


**Claude (20:15:29):**

UMFPACK war in unter 4 Sekunden gebaut. Im Quellcode reichen drei kleine Portabilitätskorrekturen, an der Logik ändere ich nichts.

<details>
<summary>Edit (20:15:30): /Users/thorsten/git/HBem/solver/src/domaindata.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/domaindata.cpp`

Alt:

```
  #include "windows/dirent.h"
#endif
```

Neu:

```
  #include "windows/dirent.h"
#else
  #include <dirent.h>
  #include <sys/stat.h>
#endif
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/domaindata.cpp has been updated successfully.
```

</details>

<details>
<summary>Edit (20:15:31): /Users/thorsten/git/HBem/solver/src/vector.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/vector.cpp`

Alt:

```

#include "vector.h"
```

Neu:

```

#include <cstddef>

#include "vector.h"
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/vector.cpp has been updated successfully.
```

</details>

<details>
<summary>Edit (20:15:31): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/hbem.cpp`

Alt:

```
AddOption( 0.05d, 
```

Neu:

```
AddOption( 0.05,
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/hbem.cpp has been updated successfully.
```

</details>

<details>
<summary>Edit (20:15:32): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/hbem.cpp`

Alt:

```
AddOption( 0.01d, 
```

Neu:

```
AddOption( 0.01,
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/hbem.cpp has been updated successfully.

You may not have seen this part of the file. Its first lines and the lines around your edit:
1	
2	#include <stdlib.h>
3	#include <memory>
...
28	  int PLUGIN = Opts -> AddOption( "", "-m", "--modulepath", "path" ) ;
29	  int SEARCH = Opts -> AddOption( ".", "-s", "--searchpath", "path" ) ;
30	  int MESH = Opts -> AddOption( 0.05,"-w", "--meshsize", "width" ) ;
31	  int WIDTH = Opts -> AddOption( 0.01,"-p", "--panelsize", "length" ) ;
32	  int MODULE = Opts -> AddOption( false, "-u", "--usemodules" ) ;
33	  int USAGE = Opts -> AddOption( false, "-?", "--help" ) ;
34	  Opts -> UseDefault( LOGLVL, true ) ;
```

</details>


**Claude (20:15:38):**

Beim Ersetzen ging das Leerzeichen nach dem Komma verloren, das korrigiere ich gleich mit. Ob die IDE-Meldungen zu `uint64_t` echt sind, zeigt der Compiler, denn `vector.h` bindet `<cstdint>` ein.

<details>
<summary>Bash (20:15:41): Fix spacing, then configure and build with UMFPACK</summary>

```sh
perl -pi -e 's/AddOption\( (0\.0[15]),"/AddOption( $1, "/' solver/src/hbem.cpp && P=$PWD/OUT/deps && J=$(sysctl -n hw.ncpu)
SDK=$(xcrun --show-sdk-path)
cmake -S . -B OUT -DCMAKE_BUILD_TYPE=Release -DCMAKE_CXX_FLAGS="-I$P/include" -DUMFPACK_LIBRARY="$P/lib/libumfpack.a;$P/lib/libamd.a;$P/lib/libsuitesparseconfig.a;-framework Accelerate" 2>&1 | grep -iE 'error|written|warning'
time cmake --build OUT -j$J -- -k > OUT/build.log 2>&1; echo "build exit: $?"; grep -E 'error|warning:|Error ' OUT/build.log | sort | uniq -c; tail -5 OUT/build.log; git diff; git status --short
```

Weitere Parameter: `{"timeout": 300000}`

Ergebnis:

```text
CMake Warning at CMakeLists.txt:12 (FIND_PACKAGE):
-- Build files have been written to: /Users/thorsten/git/HBem/OUT
cmake --build OUT -j$J -- -k > OUT/build.log 2>&1  6.68s user 1.91s system 708% cpu 1.213 total
build exit: 2
   1 /Users/thorsten/git/HBem/plugins/src/../include/bca.h:7:10: warning: non-portable path to file '"export_bca.h"'; specified path differs in case from file name on disk [-Wnonportable-include-path]
   1 /Users/thorsten/git/HBem/plugins/src/../include/bcb.h:7:10: warning: non-portable path to file '"export_bcb.h"'; specified path differs in case from file name on disk [-Wnonportable-include-path]
   1 /Users/thorsten/git/HBem/plugins/src/../include/bcc.h:7:10: warning: non-portable path to file '"export_bcc.h"'; specified path differs in case from file name on disk [-Wnonportable-include-path]
   1 /Users/thorsten/git/HBem/solver/tests/002/main.cpp:95:20: error: constexpr variable 'L0' must be initialized by a constant expression
   1 1 error generated.
   1 make: *** [all] Error 2
   1 make: Target `default_target' not remade because of errors.
   1 make[1]: *** [solver/tests/002/CMakeFiles/hbem-002.dir/all] Error 2
   1 make[1]: Target `all' not remade because of errors.
   1 make[2]: *** [solver/tests/002/CMakeFiles/hbem-002.dir/main.cpp.o] Error 1
   1 make[2]: Target `solver/tests/002/CMakeFiles/hbem-002.dir/build' not remade because of errors.
[ 97%] Built target driver-002
[ 97%] Built target hbem
make[1]: Target `all' not remade because of errors.
make: *** [all] Error 2
make: Target `default_target' not remade because of errors.
diff --git a/solver/src/domaindata.cpp b/solver/src/domaindata.cpp
index 42cf70f..977a699 100644
--- a/solver/src/domaindata.cpp
+++ b/solver/src/domaindata.cpp
@@ -13,6 +13,9 @@
 #ifdef _WIN32
   #include "windows/getline.h"
   #include "windows/dirent.h"
+#else
+  #include <dirent.h>
+  #include <sys/stat.h>
 #endif
 
 
diff --git a/solver/src/hbem.cpp b/solver/src/hbem.cpp
index 06ea0fd..14daaf7 100644
--- a/solver/src/hbem.cpp
+++ b/solver/src/hbem.cpp
@@ -27,8 +27,8 @@ int main( int argc, const char *argv[] )
   int LOGFILE = Opts -> AddOption( "", "-l", "--log", "file" ) ;
   int PLUGIN = Opts -> AddOption( "", "-m", "--modulepath", "path" ) ;
   int SEARCH = Opts -> AddOption( ".", "-s", "--searchpath", "path" ) ;
-  int MESH = Opts -> AddOption( 0.05d, "-w", "--meshsize", "width" ) ;
-  int WIDTH = Opts -> AddOption( 0.01d, "-p", "--panelsize", "length" ) ;
+  int MESH = Opts -> AddOption( 0.05, "-w", "--meshsize", "width" ) ;
+  int WIDTH = Opts -> AddOption( 0.01, "-p", "--panelsize", "length" ) ;
   int MODULE = Opts -> AddOption( false, "-u", "--usemodules" ) ;
   int USAGE = Opts -> AddOption( false, "-?", "--help" ) ;
   Opts -> UseDefault( LOGLVL, true ) ;
diff --git a/solver/src/vector.cpp b/solver/src/vector.cpp
index 102535f..d1b5ab8 100644
--- a/solver/src/vector.cpp
+++ b/solver/src/vector.cpp
@@ -1,4 +1,6 @@
 
+#include <cstddef>
+
 #include "vector.h"
 
 using namespace HBEM ;
 M solver/src/domaindata.cpp
 M solver/src/hbem.cpp
 M solver/src/vector.cpp
```

</details>


**Claude (20:15:43):**

Der Solver `hbem` ist gebaut, es scheitert nur noch ein Testtreiber.

<details>
<summary>Read (20:15:44): /Users/thorsten/git/HBem/solver/tests/002/main.cpp</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/tests/002/main.cpp"
}
```

Ergebnis:

```text
1	
2	#include <iostream>
3	#include <cstring>
4	#include <math.h>
5	
6	#include "container.h"
7	#include "defines.h"
8	#include "pointdata.h"
9	
10	using namespace HBEM ;
11	
12	
13	
14	
15	static double DL( const Point2D q, const PointData &p )
16	{
17	  constexpr double D0 = 0.5 / M_PI ;
18	  const double dx = q.x - p.midpoint.x ;
19	  const double dy = q.y - p.midpoint.y ;
20	  const double delta = dx * p.normal.x + dy * p.normal.y ;
21	  const double s0 = - dx * p.normal.y + dy * p.normal.x ;
22	  const double h = 0.5 * p.panelsize ;
23	  if ( fabs(s0) < h )
24	  {
25	    const double a1 = atan2( delta, s0 + h ) ;
26	    const double a2 = atan2( delta, h - s0 ) ;
27	    return ( delta < 0 ? -.5 : .5 ) - D0 * ( a1 + a2 ) ;
28	  }
29	  const double a1 = atan2( delta, s0 + h ) ;
30	  const double a2 = atan2( delta, s0 - h ) ;
31	  return D0 * ( a2 - a1 ) ;
32	}
33	
34	
35	
36	static double DLT1( const Point2D q, const PointData &p )
37	{
38	  constexpr double D0 = 0.5 / M_PI ;
39	  const double dx = q.x - p.midpoint.x ;
40	  const double dy = q.y - p.midpoint.y ;
41	  const double delta = dx * p.normal.x + dy * p.normal.y ;
42	  const double s0 = - dx * p.normal.y + dy * p.normal.x ;
43	  const double h = 0.5 * p.panelsize ;
44	  const double a1 = atan2( delta, s0 + h ) ;
45	  const double a2 = atan2( delta, s0 - h ) ;
46	  return D0 * ( a2 - a1 ) ;
47	}
48	
49	
50	
51	static double DL0( const Point2D q, const PointData &p )
52	{
53	  constexpr double D0 = 0.5 / M_PI ;
54	  const double dx = q.x - p.midpoint.x ;
55	  const double dy = q.y - p.midpoint.y ;
56	  const double delta = dx * p.normal.x + dy * p.normal.y ;
57	  const double r2 =  dx * dx + dy * dy ;
58	  return D0 * p.panelsize * delta / r2 ;
59	}
60	
61	
62	
63	static double SL( const Point2D q, const PointData &p )
64	{
65	  constexpr double S0 = 0.5 / M_PI ;
66	  const double dx = q.x - p.midpoint.x ;
67	  const double dy = q.y - p.midpoint.y ;
68	  const double delta = dx * p.normal.x + dy * p.normal.y ;
69	  const double s0 = - dx * p.normal.y + dy * p.normal.x ;
70	  const double h = 0.5 * p.panelsize ;
71	  const double a1 = atan2( delta, s0 + h ) ;
72	  const double a2 = atan2( delta, s0 - h ) ;
73	  const double d1 = delta * delta + ( s0 + h ) * ( s0 + h ) ;
74	  const double d2 = delta * delta + ( s0 - h ) * ( s0 - h ) ;
75	  const double l1 = ( 1.0 - 0.5 * log( d1 ) ) * ( s0 + h ) ;
76	  const double l2 = ( 1.0 - 0.5 * log( d2 ) ) * ( s0 - h ) ;
77	  return S0 * ( delta * ( a1 - a2 ) + l1 - l2 ) ;
78	}
79	
80	
81	
82	static double SL0( const Point2D q, const PointData &p )
83	{
84	  constexpr double S0 = -0.25 / M_PI ;
85	  const double d2 = ( q.x - p.midpoint.x ) * ( q.x - p.midpoint.x )
86	                  + ( q.y - p.midpoint.y ) * ( q.y - p.midpoint.y ) ;
87	  return S0 * log( d2 ) * p.panelsize ;
88	}
89	
90	
91	
92	static double SL00( double PanelSize )
93	{
94	  constexpr double S0 = 0.5 / M_PI ;
95	  constexpr double L0 = 1.0 - log( 0.5 ) ;
96	  return S0 * ( L0 - log( PanelSize ) ) * PanelSize ;
97	}
98	
99	
100	
101	int main( int argc, const char *argv[] )
102	{
103	  PointData PD ;
104	  PD.midpoint = { 2.0, -4.0 } ;
105	  PD.normal = { -1, 0 } ;
106	  PD.panelsize = 0.2 ;
107	  Point2D P[] = { { 2.1, -3.9 }, { 2.1, -6 }, { 2.1, -2 }, { 2.1, -4.1 },
108	                  { 2.0, -4 }, {2-1e-8, -4}, { 2.2, -4 }, { 9, -4 },
109	                  { -5, -4 }, { 1.9999, -4 }, { 2.0001, -4 } } ;
110	  for ( const auto &Q : P )
111	  {
112	    std::cout << "# DL Point data:  {" << Q.x << "," << Q.y << "}\n" ;
113	    std::cout << "# DL Result: " << DL( Q, PD ) << "\n" ;
114	    std::cout << "# DL T1 Result: " << DLT1( Q, PD ) << "\n" ;
115	    std::cout << "# DL Approximation: " << DL0( Q, PD ) << "\n\n" ;
116	//    std::cout << "# SL Point data:  {" << Q.x << "," << Q.y << "}\n" ;
117	//    std::cout << "# SL Result: " << SL( Q, PD ) << "\n" ;
118	//    std::cout << "# SL(0) Approximation: " << SL0( Q, PD ) ;
119	//    std::cout << "  --  " << SL00( PD.panelsize ) << "\n\n" ;
120	  }
121	  return 0 ;
122	}
123	
```

</details>


**Claude (20:15:50):**

`constexpr` mit `log()` ist eine GCC-Erweiterung, `const` ist hier gleichwertig und portabel.

<details>
<summary>Edit (20:15:51): /Users/thorsten/git/HBem/solver/tests/002/main.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/tests/002/main.cpp`

Alt:

```
  constexpr double L0 = 1.0 - log( 0.5 ) ;
```

Neu:

```
  const double L0 = 1.0 - log( 0.5 ) ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/tests/002/main.cpp has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Bash (20:15:59): Finish the build, then run tests and sample solves in parallel</summary>

```sh
cd /Users/thorsten/git/HBem; R=$PWD; S=/private/tmp/claude-501/s/741670467803/scratchpad; mkdir -p $S/run; J=$(sysctl -n hw.ncpu)
cmake --build OUT -j$J -- -k > OUT/build.log 2>&1; echo "build exit: $?"; grep -E 'error' OUT/build.log; tail -2 OUT/build.log
T() { perl -e 'alarm 50; exec @ARGV or die' "$@"; }
( cd OUT && ctest -j4 --timeout 50 --output-on-failure > $S/run/ctest.log 2>&1; echo "ctest exit $?" >> $S/run/ctest.log ) &
( cd $S/run && T $R/OUT/solver/tests/002/hbem-002 > t002.log 2>&1; echo "exit $?" >> t002.log ) &
( cd $S/run && T $R/OUT/solver/tests/004/hbem-004 > t004.log 2>&1; echo "exit $?" >> t004.log ) &
for n in 01 02 03 04; do ( cd $S/run && w=0.25; T $R/OUT/solver/src/hbem -i $R/solver/tests/001/input/$n.bem -p 0.1 -w $w -u -m $R/OUT/modules -o $S/run/r$n.dat > s$n.log 2>&1; echo "exit $?" >> s$n.log ) & done
wait
cat $S/run/ctest.log; for t in t002 t004; do echo "== $t"; tail -4 $S/run/$t.log; done
for n in 01 02 03 04; do echo "== solver $n"; grep -E '#A|#E|Total|exit|NOK' $S/run/s$n.log; awk '!/^#/ && NF==3 { if ($3 ~ /nan/) {k++; next} if(!c++||$3<a)a=$3; if(c==1||$3>b)b=$3 } END {print "values:",c+0,"nan:",k+0,"min:",a,"max:",b}' $S/run/r$n.dat; done; ls -la OUT/solver/src/hbem OUT/modules; file OUT/solver/src/hbem
```

Weitere Parameter: `{"timeout": 300000}`

Ergebnis:

```text
build exit: 0
[100%] Linking CXX executable hbem-002
[100%] Built target hbem-002
Test project /Users/thorsten/git/HBem/OUT
      Start  1: Parser-01
      Start  2: Parser-02
      Start  3: Parser-03
      Start  4: Parser-04
 1/15 Test  #4: Parser-04 ........................   Passed    0.30 sec
      Start  5: Parser-05
 2/15 Test  #1: Parser-01 ........................   Passed    0.30 sec
 3/15 Test  #2: Parser-02 ........................   Passed    0.30 sec
 4/15 Test  #3: Parser-03 ........................   Passed    0.30 sec
      Start  6: Usage-01
      Start  7: Dynamic-01
      Start  8: Dynamic-02
 5/15 Test  #5: Parser-05 ........................   Passed    0.00 sec
      Start  9: Dynamic-03
 6/15 Test  #7: Dynamic-01 .......................   Passed    0.26 sec
      Start 10: Dynamic-04
 7/15 Test  #6: Usage-01 .........................   Passed    0.26 sec
 8/15 Test  #8: Dynamic-02 .......................   Passed    0.26 sec
      Start 11: Dynamic-05
      Start 12: ReadDomainData-01
 9/15 Test  #9: Dynamic-03 .......................   Passed    0.26 sec
      Start 13: ReadDomainData-02
10/15 Test #10: Dynamic-04 .......................   Passed    0.00 sec
      Start 14: ComputeWindingNumbers-01
11/15 Test #11: Dynamic-05 .......................   Passed    0.00 sec
      Start 15: dirichlet-01
12/15 Test #12: ReadDomainData-01 ................***Failed    0.17 sec

 Return value reads: 1030

13/15 Test #13: ReadDomainData-02 ................***Failed    0.17 sec

 Return value reads: 1030

14/15 Test #14: ComputeWindingNumbers-01 .........***Failed    0.34 sec

#I -- Scanning file system for plugins ...
#I -- -- Scanning directory:  ../../../modules
#I -- -- -- Loading module:  libBCC.1.0.0.dylib
#I -- -- -- -- Registering entity:  BC_C  [0.1]
#I -- -- -- Loading completed ...  OK
#I -- -- -- Loading module:  libBCA.1.0.0.dylib
#I -- -- -- -- Registering entity:  BC_A  [0.1]
#I -- -- -- Loading completed ...  OK
#I -- -- -- Loading module:  libBCB.1.0.0.dylib
#I -- -- -- -- Registering entity:  BC_B  [0.1]
#I -- -- -- Loading completed ...  OK
#I -- -- Leaving directory.
#I -- Scan completed, new entities:  3
#A -- No BEM domain data available ...


 Point: (0.000000,0.000000)
 Return Value: 0

 Point: (2.500000,2.500000)
 Return Value: 0

 Point: (2.000000,2.000000)
 Return Value: 0

 Point: (4.000000,4.000000)
 Return Value: 0

 Point: (-3.000000,-3.000000)
 Return Value: 0

 Point: (-2.000000,0.000000)
 Return Value: 0

 Point: (1.000000,-4.000000)
 Return Value: 0

 Point: (4.000000,-1.000000)
 Return Value: 0

 Point: (-3.000000,0.000000)
 Return Value: 0

 Point: (-2.000000,-2.000000)
 Return Value: 0

 Point: (-2.500000,-2.500000)
 Return Value: 0

 Test Result: NOK ...

15/15 Test #15: dirichlet-01 .....................   Passed    0.34 sec

80% tests passed, 3 tests failed out of 15

Total Test time (real) =   0.91 sec

The following tests FAILED:
	 12 - ReadDomainData-01 (Failed)
	 13 - ReadDomainData-02 (Failed)
	 14 - ComputeWindingNumbers-01 (Failed)
Errors while running CTest
ctest exit 8
== t002
# DL T1 Result: -0.499682
# DL Approximation: -318.31

exit 0
== t004
# Lower bound at: 1023
# Sanity Check: 10240
## 0
exit 0
== solver 01
#I Total elapsed time: 646 ms
exit 0
values: 900 nan: 256 min: -6.950000000000e+01 max: +8.959355345912e+01
== solver 02
#I Total elapsed time: 633 ms
exit 0
values: 1156 nan: 0 min: -1.598325757576e+01 max: +1.598325757576e+01
== solver 03
#I Total elapsed time: 666 ms
exit 0
values: 1444 nan: 0 min: -1.500000000000e+01 max: +1.502694813468e+01
== solver 04
#I Total elapsed time: 605 ms
exit 0
values: 1444 nan: 0 min: -4.275852732770e+01 max: +4.128474062773e+01
-rwxr-xr-x  1 thorsten  staff  348376 Dec 25 20:15 OUT/solver/src/hbem

OUT/modules:
total 216
drwxr-xr-x   5 thorsten  staff    160 Dec 25 20:15 .
drwxr-xr-x  14 thorsten  staff    448 Dec 25 20:15 ..
-rwxr-xr-x   1 thorsten  staff  34512 Dec 25 20:15 libBCA.1.0.0.dylib
-rwxr-xr-x   1 thorsten  staff  34512 Dec 25 20:15 libBCB.1.0.0.dylib
-rwxr-xr-x   1 thorsten  staff  34512 Dec 25 20:15 libBCC.1.0.0.dylib
OUT/solver/src/hbem: Mach-O 64-bit executable arm64
```

</details>

<details>
<summary>Bash (20:16:16): Check the test failure cause using copies in the scratch folder</summary>

```sh
cd /Users/thorsten/git/HBem; R=$PWD; S=/private/tmp/claude-501/s/741670467803/scratchpad; P=$R/OUT/deps
ls OUT/solver/tests/001/*.bem OUT/solver/tests/003/*.bem
grep -nE 'p\.(c0|c1|cr|valid)' plugins/src/bc?.cpp
for t in 001 003; do ( perl -pe 's/^(\s*)(DD\.Read|int state = DD\.Read)/$1DD.Search( "." ) ;\n$1$2/' solver/tests/$t/main.cpp > $S/run/m$t.cpp && c++ -O2 -I$R -Isolver/include -I$P/include $S/run/m$t.cpp OUT/solver/src/CMakeFiles/BEMLIB.dir/*.o $P/lib/libumfpack.a $P/lib/libamd.a $P/lib/libsuitesparseconfig.a -framework Accelerate -o $S/run/m$t ) & done; wait
grep -n 'Search' $S/run/m00?.cpp
for a in "001 01.bem" "001 02.bem" "003 01.bem ../../../modules"; do set -- ${=a}; t=$1; shift; ( cd OUT/solver/tests/$t && perl -e 'alarm 30; exec @ARGV' $S/run/m$t "$@" > $S/run/o 2>&1; echo "$a -> exit $?"; grep -E 'Test Result|Return value reads' $S/run/o ); done
echo "--- 01 gegen u=10+5xy"; awk '!/^#/ && NF==3 && $3 !~ /nan/ {e=$3-(10+5*$1*$2); if(e<0)e=-e; if(e>m){m=e;x=$1;y=$2} s+=e; n++} END{print "n",n,"max err",m,"at",x,y,"mean",s/n}' $S/run/r01.dat
git status --short; git -C libs/cmdline status --short; git log --oneline -3 -- solver/src/openfile.cpp; git log --oneline -3 -- solver/tests/001/main.cpp
```

Weitere Parameter: `{"timeout": 120000}`

Ergebnis:

```text
OUT/solver/tests/001/01.bem
OUT/solver/tests/001/02.bem
OUT/solver/tests/001/03.bem
OUT/solver/tests/001/04.bem
OUT/solver/tests/003/01.bem
plugins/src/bca.cpp:26:  p.valid_bc = p.material < 10 ;
plugins/src/bca.cpp:27:  if ( p.valid_bc )
plugins/src/bca.cpp:29:    p.c0 = 1 ;
plugins/src/bca.cpp:30:    p.c1 = 0 ;
plugins/src/bca.cpp:31:    p.cr = 10.0 + 5.0 * p.midpoint.x * p.midpoint.y ;
plugins/src/bcb.cpp:26:  p.valid_bc = p.material < 10 ;
plugins/src/bcb.cpp:27:  if ( p.valid_bc )
plugins/src/bcb.cpp:29:    p.c0 = 1 ;
plugins/src/bcb.cpp:30:    p.c1 = 0 ;
plugins/src/bcb.cpp:31:    p.cr = 10.0 + 5.0 * p.midpoint.x * p.midpoint.y ;
plugins/src/bcc.cpp:26:  p.valid_bc = p.material < 10 ;
plugins/src/bcc.cpp:27:  if ( p.valid_bc )
plugins/src/bcc.cpp:29:    p.c0 = 1 ;
plugins/src/bcc.cpp:30:    p.c1 = 0 ;
plugins/src/bcc.cpp:31:    p.cr = p.midpoint.x * p.midpoint.x - p.midpoint.y * p.midpoint.y ;
/private/tmp/claude-501/s/741670467803/scratchpad/run/m001.cpp:16:  DD.Search( "." ) ;
/private/tmp/claude-501/s/741670467803/scratchpad/run/m003.cpp:21:  DD.Search( "." ) ;
001 01.bem -> exit 0
 Return value reads: 0
001 02.bem -> exit 0
 Return value reads: 0
003 01.bem ../../../modules -> exit 0
 Test Result: OK ...
--- 01 gegen u=10+5xy
n 900 max err 0.5 at -4.00000000 +4.00000000 mean 0.00405641
 M solver/src/domaindata.cpp
 M solver/src/hbem.cpp
 M solver/src/vector.cpp
 M solver/tests/002/main.cpp
3b4c7bc - A file parser has been implemented to read domain & boundary data.
4a527a5 - The build system has been improved. - An object loader has been integrated into the class 'DomainData'.
3b4c7bc - A file parser has been implemented to read domain & boundary data.
```

</details>


**Claude (20:16:29):**

Der Build läuft jetzt komplett durch, und der Solver rechnet korrekt. Von den 15 Tests laufen 12 durch. Die 3 anderen scheitern an einem Fehler im Projekt selbst, den ich nicht behoben habe.

## Das Projekt
HBem ist ein in C++ geschriebener Löser für die Laplace-Gleichung in 2D nach der Randelementmethode, laut README ein Lernprojekt. Er liest Geometrie und Randbedingungen aus `.bem`-Dateien, löst das Gleichungssystem mit UMFPACK und schreibt das Ergebnis für Gnuplot. Randbedingungen lassen sich auch als Plugins laden.

## Was für den Build nötig war
- **Submodul:** `libs/cmdline` war nicht ausgecheckt, das habe ich nachgeholt.
- **UMFPACK:** Die Bibliothek fehlte. Ich habe sie aus den offiziellen Quellen gebaut und in `OUT/deps` abgelegt. Homebrew hätte GCC und OpenBLAS mitinstalliert und drei Pakete aktualisiert.
- **Quellcode:** Vier kleine Anpassungen für macOS/Clang, nicht committet:
  - [domaindata.cpp](solver/src/domaindata.cpp) und [vector.cpp](solver/src/vector.cpp): fehlende Includes ergänzt
  - [hbem.cpp](solver/src/hbem.cpp): `0.05d` und `0.01d` durch `0.05` und `0.01` ersetzt
  - [tests/002/main.cpp](solver/tests/002/main.cpp): `constexpr` durch `const` ersetzt

## Ergebnis
Alle vier Beispieldateien rechnen durch. Beispiel 01 weicht im Mittel nur um 0,004 von der exakten Lösung ab, maximal um 0,5 in einer Ecke (Werte von −70 bis 90).

**Fehlgeschlagene Tests:** `ReadDomainData-01`, `ReadDomainData-02` und `ComputeWindingNumbers-01` finden ihre Eingabedatei nicht. Ohne gesetzten Suchpfad sucht `Open()` in [openfile.cpp](solver/src/openfile.cpp) nirgends, auch nicht im aktuellen Verzeichnis. Mit gesetztem Suchpfad laufen alle drei durch, das habe ich an Kopien geprüft. `hbem` selbst ist nicht betroffen, weil es standardmäßig `.` als Suchpfad setzt.

## Benutzung
```sh
cmake --build OUT -j
./OUT/solver/src/hbem -i solver/tests/001/input/03.bem -p 0.1 -w 0.25 -o result.dat
```
- **Speicherbedarf:** Mit der Standard-Panelgröße 0.01 braucht Beispiel 03 rund 3 GB allein für die Matrix, daher hier `-p 0.1`.
- **`OUT` nicht löschen:** Sonst ist auch UMFPACK weg und muss neu gebaut werden.

Soll ich den Suchpfad-Fehler beheben? Es wäre eine kleine Änderung: Ein leerer Pfad würde dann wie „kein Pfad“ behandelt.


---

## 2. Nutzer (20:17:03)

```text
> constexpr mit log() ist eine GCC-Erweiterung, const ist hier gleichwertig und portabel.
Das sollte eigentlich funktionieren
```


**Claude (20:17:08):**

Ich prüfe das direkt am Compiler, statt es nur zu behaupten: alle Sprachstandards, `log`, `std::log` und `__builtin_log`, außerhalb des Repos.

<details>
<summary>Bash (20:17:13): Test constexpr log variants with the installed compiler</summary>

```sh
S=/private/tmp/claude-501/s/741670467803/scratchpad/constexpr; mkdir -p $S; cd $S
printf '#include <math.h>\nconstexpr double L0 = 1.0 - log( 0.5 ) ;\nint main(){ return L0 > 2 ; }\n' > log.cpp
printf '#include <cmath>\nconstexpr double L0 = 1.0 - std::log( 0.5 ) ;\nint main(){ return L0 > 2 ; }\n' > stdlog.cpp
printf 'constexpr double L0 = 1.0 - __builtin_log( 0.5 ) ;\nint main(){ return L0 > 2 ; }\n' > builtin.cpp
printf '#include <math.h>\nconstexpr double L0 = 1.0 + M_LN2 ;\nstatic_assert( L0 > 1.69 && L0 < 1.70, "" ) ;\nint main(){ return 0 ; }\n' > mln2.cpp
for f in log stdlog builtin mln2; do for s in gnu++17 gnu++20 gnu++23 gnu++26; do ( if c++ -std=$s -fsyntax-only $f.cpp > $f.$s.log 2>&1; then echo "$f $s OK"; else echo "$f $s FEHLER"; fi ) & done; done | sort
wait
echo ---; cat log.gnu++17.log; echo ---; cat stdlog.gnu++26.log
echo ---; printf '#include <cmath>\n#ifdef __cpp_lib_constexpr_cmath\nJA __cpp_lib_constexpr_cmath\n#else\nNEIN\n#endif\n' | c++ -std=gnu++26 -x c++ -E - | tail -1
ls /opt/homebrew/bin/g++-* 2>/dev/null; cd /Users/thorsten/git/HBem && grep -rn 'CXX_STANDARD\|std=' CMakeLists.txt solver plugins libs/cmdline --include=CMakeLists.txt
```

Weitere Parameter: `{"timeout": 60000}`

Ergebnis:

```text
builtin gnu++17 FEHLER
builtin gnu++20 FEHLER
builtin gnu++23 FEHLER
builtin gnu++26 FEHLER
log gnu++17 FEHLER
log gnu++20 FEHLER
log gnu++23 FEHLER
log gnu++26 FEHLER
mln2 gnu++17 OK
mln2 gnu++20 OK
mln2 gnu++23 OK
mln2 gnu++26 OK
stdlog gnu++17 FEHLER
stdlog gnu++20 FEHLER
stdlog gnu++23 FEHLER
stdlog gnu++26 FEHLER
---
log.cpp:2:18: error: constexpr variable 'L0' must be initialized by a constant expression
    2 | constexpr double L0 = 1.0 - log( 0.5 ) ;
      |                  ^    ~~~~~~~~~~~~~~~~
log.cpp:2:29: note: non-constexpr function 'log' cannot be used in a constant expression
    2 | constexpr double L0 = 1.0 - log( 0.5 ) ;
      |                             ^
/Library/Developer/CommandLineTools/SDKs/MacOSX.sdk/usr/include/math.h:407:15: note: declared here
  407 | extern double log(double);
      |               ^
1 error generated.
---
stdlog.cpp:2:18: error: constexpr variable 'L0' must be initialized by a constant expression
    2 | constexpr double L0 = 1.0 - std::log( 0.5 ) ;
      |                  ^    ~~~~~~~~~~~~~~~~~~~~~
stdlog.cpp:2:29: note: non-constexpr function 'log' cannot be used in a constant expression
    2 | constexpr double L0 = 1.0 - std::log( 0.5 ) ;
      |                             ^
/Library/Developer/CommandLineTools/SDKs/MacOSX.sdk/usr/include/math.h:407:15: note: declared here
  407 | extern double log(double);
      |               ^
1 error generated.
---
NEIN
(eval):10: no matches found: /opt/homebrew/bin/g++-*
```

</details>


**Claude (20:17:20):**

Bei GCC und laut dem neuen Standard hast du recht, mit deinem Compiler (Apple Clang 21) geht es aber nicht. Ich habe `log`, `std::log` und `__builtin_log` jeweils mit C++17, 20, 23 und 26 getestet, und alle zwölf Kombinationen brechen ab:

```
error: constexpr variable 'L0' must be initialized by a constant expression
note: non-constexpr function 'log' cannot be used in a constant expression
```

- **GCC** wertet `log()` als Builtin schon beim Kompilieren aus und akzeptiert die Zeile deshalb. Beim Autor lief sie vermutlich so durch.
- **C++26** macht `std::log` offiziell `constexpr`. Meine Aussage „GCC-Erweiterung“ stimmt also nur für die Standards bis C++23.
- **Apples Standardbibliothek** setzt das noch nicht um: `log` ist dort eine normale Funktion, und das Feature-Makro `__cpp_lib_constexpr_cmath` fehlt auch im C++26-Modus.

Wenn du `constexpr` behalten willst, geht das ohne `log()`, denn `1 - log(0.5)` ist dasselbe wie `1 + ln 2`:

```cpp
constexpr double L0 = 1.0 + M_LN2 ;
```

Das kompiliert hier mit allen vier Standards, und `M_LN2` kommt wie das schon verwendete `M_PI` aus `math.h`. Ich finde das besser als mein `const`, weil der Wert weiterhin zur Compilezeit feststeht. Praktisch macht es derzeit keinen Unterschied, da der einzige Aufruf von `SL00()` in [main.cpp:119](solver/tests/002/main.cpp#L119) auskommentiert ist.

Soll ich die Zeile so ändern?


---

## 3. Nutzer (20:18:50)

```text
> hbem.cpp: 0.05d und 0.01d durch 0.05 und 0.01 ersetzt
das macht lt. Author den Code kaputt
```


**Claude (20:18:59):**

Das nehme ich ernst und prüfe es nach. Kaputtgehen könnte es, wenn `0.05d` einen anderen Typ oder Wert hätte als `0.05` und `AddOption` dadurch eine andere Überladung wählt. Ich sehe mir die Überladungen an, lese die Optionen testweise aus und schaue in die GCC-Doku.

<details>
<summary>Bash (20:19:01): cd /Users/thorsten/git/HBem; grep -rnE 'AddOption|operator +(double|float|int|const char|bool)|Optio</summary>

```sh
cd /Users/thorsten/git/HBem; grep -rnE 'AddOption|operator +(double|float|int|const char|bool)|OptionValue *\(|SetValue|UseDefault|QueryOption' libs/cmdline/include libs/cmdline/interface libs/cmdline/src | head -80; find libs/cmdline -name '*.h*' -not -path '*/.git/*'; grep -rnE '[0-9]\.[0-9]*[dDfF]\b' libs/cmdline --include='*.cpp' --include='*.h' | head -20
```

Ergebnis:

```text
libs/cmdline/include/cmdline/cmdline.h:44:    OptionIndex AddOption( const OptionValue &DefaultValue    ,
libs/cmdline/include/cmdline/cmdline.h:49:                           bool               UseDefault      ) ;
libs/cmdline/include/cmdline/cmdline.h:50:    int AddOption( int Type, int First, const char *Name ) ;
libs/cmdline/include/cmdline/cmdline.h:53:    int UseDefault( OptionIndex, bool, const char * ) ;
libs/cmdline/include/cmdline/cmdline.h:57:    int QueryOption( OptionValue &Result, OptionIndex Option ) ;
libs/cmdline/interface/cmdline/optionparser.h:25:    operator int( void ) const { return Index ; }
libs/cmdline/interface/cmdline/optionparser.h:51:    virtual OptionIndex AddOption( const OptionValue &DefaultValue   ,
libs/cmdline/interface/cmdline/optionparser.h:56:                                   bool        UseDefault = false    ) = 0 ;
libs/cmdline/interface/cmdline/optionparser.h:57:    virtual int AddOption( int, int, const char * = NULL ) = 0 ;
libs/cmdline/interface/cmdline/optionparser.h:60:    virtual int UseDefault( OptionIndex, bool, const char * = NULL ) = 0 ;
libs/cmdline/interface/cmdline/optionparser.h:64:    virtual int QueryOption( OptionValue &, OptionIndex = 0 ) = 0 ;
libs/cmdline/interface/cmdline/optionvalue.h:16:    OptionValue( const char Text[] )
libs/cmdline/interface/cmdline/optionvalue.h:21:    template < typename T > OptionValue( const T &val )
libs/cmdline/interface/cmdline/optionvalue.h:26:    OptionValue( const OptionValue &OV ) ;
libs/cmdline/interface/cmdline/optionvalue.h:27:    OptionValue( void ) ;
libs/cmdline/interface/cmdline/optionvalue.h:28:   ~OptionValue( void ) ;
libs/cmdline/src/optionvalue.cpp:9:OptionValue::OptionValue( const OptionValue &OV )
libs/cmdline/src/optionvalue.cpp:16:OptionValue::OptionValue( void ) : CmdOption() {}
libs/cmdline/src/optionvalue.cpp:19:OptionValue::~OptionValue( void )
libs/cmdline/src/cmdline.cpp:29:OptionIndex CmdLine::AddOption( const OptionValue &Option          ,
libs/cmdline/src/cmdline.cpp:34:                                bool               UseDefault      )
libs/cmdline/src/cmdline.cpp:48:        Data[ Index ].HasDefault = UseDefault ;
libs/cmdline/src/cmdline.cpp:65:int CmdLine::AddOption( int Type, int First, const char *Name )
libs/cmdline/src/cmdline.cpp:82:int CmdLine::UseDefault( OptionIndex Option, bool Use, const char *Unit )
libs/cmdline/src/cmdline.cpp:180:int CmdLine::QueryOption( OptionValue &Result, OptionIndex Option )
libs/cmdline/src/cmdline.cpp:416:        Arguments.insert( { Index, OptionValue( Value ) } ) ;
libs/cmdline/src/cmdline.cpp:425:        Arguments.insert( { Index, OptionValue( Value ) } ) ;
libs/cmdline/src/cmdline.cpp:434:        Arguments.insert( { Index, OptionValue( Value ) } ) ;
libs/cmdline/src/cmdline.cpp:441:      Arguments.insert( { Index, OptionValue( i ) } ) ;
libs/cmdline/src/cmdline.cpp:450:        Arguments.insert( { Index, OptionValue( Value ) } ) ;
libs/cmdline/src/cmdline.cpp:459:        Arguments.insert( { Index, OptionValue( Value ) } ) ;
libs/cmdline/src/cmdline.cpp:468:        Arguments.insert( { Index, OptionValue( Value ) } ) ;
libs/cmdline/src/cmdline.cpp:475:      Arguments.insert( { Index, OptionValue( u ) } ) ;
libs/cmdline/src/cmdline.cpp:482:      Arguments.insert( { Index, OptionValue( fp ) } ) ;
libs/cmdline/src/cmdline.cpp:489:      Arguments.insert( { Index, OptionValue( fp ) } ) ;
libs/cmdline/src/cmdline.cpp:496:      Arguments.insert( { Index, OptionValue( fp ) } ) ;
libs/cmdline/src/cmdline.cpp:500:      Arguments.insert( { Index, OptionValue( sp.c_str() ) } ) ;
libs/cmdline/src/cmdline.cpp:505:        Arguments.insert( { Index, OptionValue( sp[0] ) } ) ;
libs/cmdline/src/cmdline.cpp:542:        Arguments.insert( { CurrentIndex, OptionValue( true ) } ) ;
libs/cmdline/src/cmdline.cpp:553:        Arguments.insert( { CurrentIndex, OptionValue( true ) } ) ;
libs/cmdline/interface/cmdline/optionparser.h
libs/cmdline/interface/cmdline/cmdoption.h
libs/cmdline/interface/cmdline/optionvalue.h
libs/cmdline/include/cmdline/cmdline.h
libs/cmdline/tests/001/main.cpp:14:  OptionValue F1( 0.0f ) ;
libs/cmdline/tests/003/main.cpp:15:    Options -> AddOption( 55.5f, "-f", "--float" ) ,
libs/cmdline/tests/004/main.cpp:36:    OptionValue F1( 18.4f ) ;
libs/cmdline/tests/002/main.cpp:19:      Options -> AddOption( 55.5f, "-f", "--float" ) ,
```

</details>

<details>
<summary>Bash (20:19:03): cd /Users/thorsten/git/HBem; git log --format='%h %ad %s' --date=short -S'0.05d' -- solver/src/hbem.</summary>

```sh
cd /Users/thorsten/git/HBem; git log --format='%h %ad %s' --date=short -S'0.05d' -- solver/src/hbem.cpp; echo "--- Historie der Zeilen"; git log -p --format='## %h %ad' --date=short -G'"--(meshsize|panelsize)"' -- solver/src/hbem.cpp | grep -E '^##|^[+-].*(meshsize|panelsize)'; echo "--- remote"; perl -e 'alarm 20; exec @ARGV' git ls-remote origin | head; git rev-parse HEAD
```

Ergebnis:

```text
cdf8d39 2026-08-23 - A solver for the linear BEM system has been integrated. - A simple post-processing algorithm has been devised. - The assembly procedure for the BEM matrix has been improved.
--- Historie der Zeilen
## cdf8d39 2026-08-23
+  int MESH = Opts -> AddOption( 0.05d, "-w", "--meshsize", "width" ) ;
## 1bea56b 2026-08-19
+  int WIDTH = Opts -> AddOption( 0.01d, "-p", "--panelsize", "length" ) ;
--- remote
b22137ac37a3d1c3df2b6eadfeca165ba7cbb5c1	HEAD
b22137ac37a3d1c3df2b6eadfeca165ba7cbb5c1	refs/heads/main
b22137ac37a3d1c3df2b6eadfeca165ba7cbb5c1
```

</details>

<details>
<summary>Bash (20:19:05): Fetch GCC documentation on the d suffix</summary>

```sh
S=/private/tmp/claude-501/s/741670467803/scratchpad/gccdoc; mkdir -p $S; cd $S; for u in Decimal-Float Float-Const-Decimal64-Pragma; do ( curl -sL -m 25 -o $u.html -w "$u %{http_code}\n" https://gcc.gnu.org/onlinedocs/gcc/$u.html ) & done; ( curl -sL -m 25 -o wg.html -w "pragma %{http_code}\n" https://gcc.gnu.org/onlinedocs/gcc-4.9.4/gcc/Decimal-Float.html ) & wait; for f in *.html; do echo "== $f"; sed -e 's/<[^>]*>//g' $f | grep -v '^\s*$' | head -45; done
```

Ergebnis:

```text
Float-Const-Decimal64-Pragma 404
pragma 200
Decimal-Float 200
== Decimal-Float.html
<!-- This file documents the use of the GNU compilers.
Copyright © 1988-2026 Free Software Foundation, Inc.
Permission is granted to copy, distribute and/or modify this document
under the terms of the GNU Free Documentation License, Version 1.3 or
any later version published by the Free Software Foundation; with the
Invariant Sections being "Funding Free Software", the Front-Cover
Texts being (a) (see below), and with the Back-Cover Texts being (b)
(see below).  A copy of the license is included in the section entitled
"GNU Free Documentation License".
(a) The FSF's Front-Cover Text is:
A GNU Manual
(b) The FSF's Back-Cover Text is:
You have freedom to copy and modify this GNU Manual, like GNU
     software.  Copies published by the Free Software Foundation raise
     funds for GNU development. -->
Decimal Float (Using the GNU Compiler Collection (GCC))
<!--
a.copiable-link {visibility: hidden; text-decoration: none; line-height: 0em}
kbd.key {font-style: normal}
span:hover a.copiable-link {visibility: visible}
ul.mark-bullet {list-style-type: disc}
-->
Next: Fixed-Point Types, Previous: Half-Precision Floating Point, Up: Additional Numeric Types &nbsp; [Contents][Index]
6.1.6 Decimal Floating Types &para;
As an extension, GNU C supports decimal floating types as defined in
the N1312 draft of ISO/IEC WDTR24732.  GCC does not yet implement the
later specification of decimal floating point in the C23 standard,
primarily due to problems with library support.  The N1312 draft
support is available in all dialects of C, but not all targets support
decimal floating types.
The decimal floating types are _Decimal32, _Decimal64, and
_Decimal128.  They use a radix of ten, unlike the floating types
float, double, and long double whose radix is not
specified by the C standard but is usually two.
Support for decimal floating types includes the arithmetic operators
add, subtract, multiply, divide; unary arithmetic operators;
relational operators; equality operators; and conversions to and from
integer and other floating types.  Use a suffix &lsquo;df&rsquo; or
&lsquo;DF&rsquo; in a literal constant of type _Decimal32, &lsquo;dd&rsquo;
or &lsquo;DD&rsquo; for _Decimal64, and &lsquo;dl&rsquo; or &lsquo;DL&rsquo; for
_Decimal128.  The draft TR also defines the suffixes &lsquo;d&rsquo;
and &lsquo;D&rsquo; for type double.
GCC support of decimal float as specified by the draft technical report
is incomplete:
When the value of a decimal floating type cannot be represented in the
== Float-Const-Decimal64-Pragma.html
404 Not Found
Not Found
The requested URL was not found on this server.
== wg.html
Decimal Float - Using the GNU Compiler Collection (GCC)
<!--
Copyright (C) 1988-2015 Free Software Foundation, Inc.
Permission is granted to copy, distribute and/or modify this document
under the terms of the GNU Free Documentation License, Version 1.3 or
any later version published by the Free Software Foundation; with the
Invariant Sections being ``Funding Free Software'', the Front-Cover
Texts being (a) (see below), and with the Back-Cover Texts being (b)
(see below).  A copy of the license is included in the section entitled
``GNU Free Documentation License''.
(a) The FSF's Front-Cover Text is:
     A GNU Manual
(b) The FSF's Back-Cover Text is:
     You have freedom to copy and modify this GNU Manual, like GNU
     software.  Copies published by the Free Software Foundation raise
     funds for GNU development.-->
<!--
  pre.display { font-family:inherit }
  pre.format  { font-family:inherit }
  pre.smalldisplay { font-family:inherit; font-size:smaller }
  pre.smallformat  { font-family:inherit; font-size:smaller }
  pre.smallexample { font-size:smaller }
  pre.smalllisp    { font-size:smaller }
  span.sc    { font-variant:small-caps }
  span.roman { font-family:serif; font-weight:normal; } 
  span.sansserif { font-family:sans-serif; font-weight:normal; } 
-->
Next:&nbsp;Hex Floats,
Previous:&nbsp;Half-Precision,
Up:&nbsp;C Extensions
6.13 Decimal Floating Types
As an extension, GNU C supports decimal floating types as
defined in the N1312 draft of ISO/IEC WDTR24732.  Support for decimal
floating types in GCC will evolve as the draft technical report changes. 
Calling conventions for any target might also change.  Not all targets
support decimal floating types.
 The decimal floating types are _Decimal32, _Decimal64, and
_Decimal128.  They use a radix of ten, unlike the floating types
float, double, and long double whose radix is not
specified by the C standard but is usually two.
 Support for decimal floating types includes the arithmetic operators
add, subtract, multiply, divide; unary arithmetic operators;
relational operators; equality operators; and conversions to and from
integer and other floating types.  Use a suffix &lsquo;df&rsquo; or
&lsquo;DF&rsquo; in a literal constant of type _Decimal32, &lsquo;dd&rsquo;
Shell cwd was reset to /Users/thorsten/git/HBem
```

</details>

<details>
<summary>Bash (20:19:17): Test option defaults and solver runs in the scratch folder</summary>

```sh
cd /Users/thorsten/git/HBem; R=$PWD; S=/private/tmp/claude-501/s/741670467803/scratchpad/dtest; mkdir -p $S; cat libs/cmdline/interface/cmdline/optionvalue.h libs/cmdline/interface/cmdline/cmdoption.h; sed -n 476,500p libs/cmdline/src/cmdline.cpp
cat > $S/t.cpp <<'E'
#include <cstdio>
#include <memory>
#include <type_traits>
#include "cmdline/optionparser.h"
static_assert( std::is_same<decltype(0.05), double>::value, "" ) ;
int main( int c, const char *v[] )
{
  std::shared_ptr<OptionParser> O( CreateOptionParser( c, v ) ) ;
  int M = O->AddOption( 0.05, "-w", "--meshsize", "width" ) ;
  int W = O->AddOption( 0.01, "-p", "--panelsize", "length" ) ;
  O->UseDefault( M, true ) ; O->UseDefault( W, true ) ;
  int s = O->Parse() ; OptionValue a, b ;
  O->QueryOption( a, M ) ; O->QueryOption( b, W ) ;
  double x = a, y = b ;
  printf( "parse=%d w=%.17g p=%.17g gleich_default=%d/%d\n", s, x, y, x==0.05, y==0.01 ) ;
}
E
L=$(find OUT -name libCmdLine.a); c++ -O2 -Ilibs/cmdline/interface $S/t.cpp $L -o $S/t && { $S/t; $S/t -w 0.25 -p 0.1; }
cd $S; for a in "def" "expl -w 0.05 -p 0.01" "grob -w 0.25 -p 0.1"; do set -- ${=a}; n=$1; shift; ( perl -e 'alarm 50; exec @ARGV' $R/OUT/solver/src/hbem -i $R/solver/tests/001/input/04.bem "$@" -o $S/$n.dat > $n.log 2>&1; echo "exit $?" >> $n.log ) & done; wait
for n in def expl grob; do echo "== $n"; grep -E 'panel width|Panels|Mesh width|#E|#A|exit' $n.log; done; cmp def.dat expl.dat && echo "def.dat == expl.dat"
```

Weitere Parameter: `{"timeout": 120000}`

Ergebnis:

```text
#ifndef __CMD_OPTIONVALUE_H
#define __CMD_OPTIONVALUE_H

#include <string>

#include "cmdline/cmdexport.h"
#include "cmdline/cmdoption.h"



class CMDLINE_EXPORT OptionValue : public CmdOption {

  public:

    OptionValue( const char Text[] )
    {
      Handle = new __CMD::DataItem<const char *>( Text ) ;
    }

    template < typename T > OptionValue( const T &val )
    {
      Handle = new __CMD::DataItem<T>( val ) ;
    }

    OptionValue( const OptionValue &OV ) ;
    OptionValue( void ) ;
   ~OptionValue( void ) ;

    OptionValue& operator=( const OptionValue &OV ) ;

} ;


#endif     // __CMD_OPTIONVALUE_H

#ifndef __CMD_CMDOPTION_H
#define __CMD_CMDOPTION_H

#include <cstdint>
#include <sstream>
#include <cstring>
#include <cstddef>
#include <typeinfo>


#define __ID(T,N)  TypeIndex<T> { static constexpr int value = N ; }


#define     CMD_UNDEFINED_T   0x00
#define          CMD_BOOL_T   0x01
#define          CMD_INT8_T   0x02
#define         CMD_INT16_T   0x03
#define         CMD_INT32_T   0x04
#define         CMD_INT64_T   0x05
#define        CMD_INT128_T   0x06
#define         CMD_UINT8_T   0x07
#define        CMD_UINT16_T   0x08
#define        CMD_UINT32_T   0x09
#define        CMD_UINT64_T   0x0a
#define       CMD_UINT128_T   0x0b
#define       CMD_FLOAT32_T   0x0c
#define       CMD_FLOAT64_T   0x0d
#define       CMD_FLOAT96_T   0x0e
#define        CMD_STRING_T   0x0f
#define         CMD_ARRAY_T   0x12
#define          CMD_CHAR_T   0x13


namespace __CMD {

  template < typename T > struct TypeIndex
  {
    static constexpr int value = CMD_UNDEFINED_T ;
  } ;

  template<> struct __ID( int16_t, CMD_INT16_T ) ;
  template<> struct __ID( int32_t, CMD_INT32_T ) ;
  template<> struct __ID( int64_t, CMD_INT64_T ) ;
  template<> struct __ID( float, CMD_FLOAT32_T ) ;
  template<> struct __ID( double, CMD_FLOAT64_T ) ;
  template<> struct __ID( long double, CMD_FLOAT96_T ) ;
  template<> struct __ID( uint16_t, CMD_UINT16_T ) ;
  template<> struct __ID( uint32_t, CMD_UINT32_T ) ;
  template<> struct __ID( uint64_t, CMD_UINT64_T ) ;
  template<> struct __ID( bool, CMD_BOOL_T ) ;
  template<> struct __ID( char, CMD_CHAR_T ) ;
  template<> struct __ID( int8_t, CMD_INT8_T ) ;
  template<> struct __ID( uint8_t, CMD_UINT8_T ) ;
  template<> struct __ID( const char *, CMD_STRING_T ) ;


  struct DataHandle {

    virtual ~DataHandle( void ) {} ;

    virtual void Discard( void ) = 0 ;
    virtual DataHandle *Copy( void ) const = 0 ;
    virtual int Type( void ) const = 0 ;
    virtual const char* GetString( void ) = 0 ;

  } ;


  template < typename T >
  struct DataItem : public DataHandle {

    DataItem( const T &val ) : Item( val ), String( NULL ) {}

    void Discard( void )
    {
      if ( String )  free( String ) ;
      delete this ;
    }

    DataHandle* Copy( void ) const
    {
      return new DataItem<T>( Item ) ;
    }

    int Type( void ) const
    {
      return __CMD::TypeIndex<T>::value ;
    }

    const char* GetString( void )
    {
      if ( String )  return String ;
      std::stringstream out ;
      out << Item ;
      String = strdup( out.str().c_str() ) ;
      return String ;
    }

    const T Item ;

    char *String ;

  } ;


  template<>
  struct DataItem<const char *> : public DataHandle {

    DataItem( const char *String )
    {
      Item = String ? strdup( String ) : NULL ;
    }

    void Discard( void )
    {
      if ( Item )  free( Item ) ;
      delete this ;
    }

    DataHandle *Copy( void ) const
    {
      return new DataItem<const char *>( Item ) ;
    }

    int Type( void ) const { return CMD_STRING_T ; }

    const char* GetString( void )
    {
      return Item ? Item : "" ;
    }

    char *Item ;

  } ;


}  // End of namespace __CMD



class CmdOption {

  public:

    virtual ~CmdOption( void ) {}

    int Type( void ) const
    {
      return Handle ? Handle -> Type() : CMD_UNDEFINED_T ;
    }

    const char* GetString( void ) const
    {
      return Handle ? Handle -> GetString() : "" ;
    }

    template < typename T > operator T( void ) const
    {
      if ( Type() == __CMD::TypeIndex<T>::value )
      {
        return static_cast< __CMD::DataItem<T>* >( Handle ) -> Item ;
      }
      throw std::bad_cast() ;
    }

  protected:

    CmdOption( void ) : Handle( NULL ) {}

    __CMD::DataHandle *Handle ;

} ;

#undef __ID

#endif     // __CMD_CMDOPTION_H
      return 0 ;
    }
    case CMD_FLOAT32_T:
    {
      float fp = std::strtof( sp.c_str(), &end ) ;
      if ( *end || errno )  return CMD_ILLEGAL_CMDLINE_PARAM ;
      Arguments.insert( { Index, OptionValue( fp ) } ) ;
      return 0 ;
    }
    case CMD_FLOAT64_T:
    {
      double fp = std::strtod( sp.c_str(), &end ) ;
      if ( *end || errno )  return CMD_ILLEGAL_CMDLINE_PARAM ;
      Arguments.insert( { Index, OptionValue( fp ) } ) ;
      return 0 ;
    }
    case CMD_FLOAT96_T:
    {
      long double fp = std::strtold( sp.c_str(), &end ) ;
      if ( *end || errno )  return CMD_ILLEGAL_CMDLINE_PARAM ;
      Arguments.insert( { Index, OptionValue( fp ) } ) ;
      return 0 ;
    }
    case CMD_STRING_T:
      Arguments.insert( { Index, OptionValue( sp.c_str() ) } ) ;
In file included from /private/tmp/claude-501/s/741670467803/scratchpad/dtest/t.cpp:4:
In file included from libs/cmdline/interface/cmdline/optionparser.h:5:
libs/cmdline/interface/cmdline/optionvalue.h:7:10: fatal error: 'cmdline/cmdexport.h' file not found
    7 | #include "cmdline/cmdexport.h"
      |          ^~~~~~~~~~~~~~~~~~~~~
1 error generated.
== def
#I -- -- -- -- Minimal panel width:  0.01
#I -- -- -- -- Maximal panel width:  0.01
#I -- -- -- -- Panels processed:  80
#I -- Mesh width: 0.05
exit 0
== expl
#I -- -- -- -- Minimal panel width:  0.01
#I -- -- -- -- Maximal panel width:  0.01
#I -- -- -- -- Panels processed:  80
#I -- Mesh width: 0.05
exit 0
== grob
#I -- -- -- -- Minimal panel width:  0.1
#I -- -- -- -- Maximal panel width:  0.1
#I -- -- -- -- Panels processed:  8
#I -- Mesh width: 0.25
exit 0
def.dat == expl.dat
Shell cwd was reset to /Users/thorsten/git/HBem
```

</details>

<details>
<summary>Bash (20:19:24): Compare double and float defaults in the scratch folder</summary>

```sh
cd /Users/thorsten/git/HBem; S=/private/tmp/claude-501/s/741670467803/scratchpad/dtest; G=$(dirname $(dirname $(find OUT -name cmdexport.h | head -1))); L=$(find OUT -name libCmdLine.a)
sed -e 's/AddOption( 0.05,/AddOption( 0.05f,/' -e 's/AddOption( 0.01,/AddOption( 0.01f,/' $S/t.cpp > $S/tf.cpp
for f in t tf; do c++ -O2 -DCMDLINE_STATIC_DEFINE -Ilibs/cmdline/interface -I$G $S/$f.cpp $L -o $S/$f 2>&1 | grep error & done; wait
echo "== 0.05 / 0.01"; $S/t; $S/t -w 0.25 -p 0.1; echo "== 0.05f / 0.01f"; ( $S/tf ) 2>&1 | tail -3
git status --short
```

Weitere Parameter: `{"timeout": 60000}`

Ergebnis:

```text
== 0.05 / 0.01
parse=0 w=0.050000000000000003 p=0.01 gleich_default=1/1
parse=0 w=0.25 p=0.10000000000000001 gleich_default=0/0
== 0.05f / 0.01f
libc++abi: terminating due to uncaught exception of type std::bad_cast: std::bad_cast
 M solver/src/domaindata.cpp
 M solver/src/hbem.cpp
 M solver/src/vector.cpp
 M solver/tests/002/main.cpp
```

</details>


**Claude (20:19:33):**

Die Änderung macht den Code nicht kaputt: `0.05` und `0.05d` sind beide `double` mit demselben Wert. Die Sorge des Autors hat aber einen echten Hintergrund.

**Woher sie vermutlich kommt:** `cmdline` merkt sich den Typ des Standardwerts und verlangt beim Auslesen exakt denselben. In `hbem.cpp` wird als `double` ausgelesen, ein `float` als Standardwert wäre also fatal. Mit `0.05f` und `0.01f` stürzt mein Testprogramm tatsächlich mit `std::bad_cast` ab. Falls der Autor annimmt, dass `0.05` ohne `d` ein `float` ist, wäre seine Warnung logisch. In C++ ist eine Kommazahl ohne Suffix aber immer `double`, `float` wird sie nur mit `f`.

**Was ich geprüft habe:**
- **Typ:** Laut [GCC-Doku](https://gcc.gnu.org/onlinedocs/gcc/Decimal-Float.html) steht das Suffix `d` für `double`. Es ist kein Standard-C++, und Apple Clang lehnt es ab.
- **Standardwerte:** `hbem` rechnet ohne Angaben mit Panelgröße 0.01 und Gitterweite 0.05. Die Ausgabedatei ist bytegleich mit einem Lauf, bei dem ich `-w 0.05 -p 0.01` ausdrücklich angebe.
- **Eigene Werte:** `-w 0.25 -p 0.1` werden ebenfalls richtig übernommen.

GCC ist hier nicht installiert. Dass es sich dort genauso verhält, folgt aus Sprachstandard und Doku, getestet habe ich es nicht.

Ich würde die Änderung deshalb behalten. Wenn der Autor den Typ lieber sichtbar im Code hätte, geht das auch portabel:

```cpp
int MESH  = Opts -> AddOption( double( 0.05 ), "-w", "--meshsize", "width" ) ;
int WIDTH = Opts -> AddOption( double( 0.01 ), "-p", "--panelsize", "length" ) ;
```

Hat der Autor einen konkreten Fehler gesehen, etwa eine Meldung oder falsche Ergebnisse? Dann schick mir bitte die Meldung und seine Compilerversion, denn das hätte wahrscheinlich eine andere Ursache.


---

## 4. Nutzer (20:21:13)

```text
> Soll ich den Suchpfad-Fehler beheben?
ja

0.05d vs. apple: es muss double sein
```


**Claude (20:21:25):**

Mache ich beides: den Suchpfad beheben und den Typ in `hbem.cpp` ausdrücklich als `double` hinschreiben.

<details>
<summary>Read (20:21:26): /Users/thorsten/git/HBem/solver/src/openfile.cpp</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/src/openfile.cpp",
  "offset": 46,
  "limit": 24
}
```

Ergebnis:

```text
46	    if ( SearchPath == NULL )
47	      SearchPath = getenv( _SHELL_ENV_SEARCHPATH ) ;
48	    if ( SearchPath == NULL )
49	    {
50	      WorkingArray[ 0 ] = '.' ;
51	      strcpy( WorkingArray + 1, NameArray ) ;
52	      strcpy( WorkingArray + LengthOfName + 1, FileName ) ;
53	      Handle = fopen( WorkingArray, Mode ) ;
54	      if ( Handle )
55	      {
56	        FullName = strdup( WorkingArray ) ;
57	        return 0 ;
58	      }
59	    }
60	    else
61	    {
62	      if ( strlen( SearchPath ) > _MAX_FILE_PATH_LENGTH )
63	        return _ILLEGAL_SEARCHPATH ;
64	      strcpy( WorkingArray, SearchPath ) ;
65	      char *CurrentDirectory = strtok( WorkingArray, ":" ) ;
66	      while ( CurrentDirectory != NULL )
67	      {
68	        int DirLength = strlen( CurrentDirectory ) ;
69	        strcpy( DirArray, CurrentDirectory ) ;
```

</details>

<details>
<summary>Read (20:21:27): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/src/hbem.cpp",
  "offset": 22,
  "limit": 14
}
```

Ergebnis:

```text
22	  std::shared_ptr<OptionParser> Opts( CreateOptionParser( argc, argv ) ) ;
23	  int LOGLVL = Opts -> AddOption( 16, "-v", "--verbosity", "level" ) ;
24	  int OUTPUT = Opts -> AddOption( "", "-d", "--domain", "file" ) ;
25	  int VOLUME = Opts -> AddOption( "result.dat", "-o", "--output", "file" ) ;
26	  int INPUT = Opts -> AddOption( "", "-i", "--input", "file" ) ;
27	  int LOGFILE = Opts -> AddOption( "", "-l", "--log", "file" ) ;
28	  int PLUGIN = Opts -> AddOption( "", "-m", "--modulepath", "path" ) ;
29	  int SEARCH = Opts -> AddOption( ".", "-s", "--searchpath", "path" ) ;
30	  int MESH = Opts -> AddOption( 0.05, "-w", "--meshsize", "width" ) ;
31	  int WIDTH = Opts -> AddOption( 0.01, "-p", "--panelsize", "length" ) ;
32	  int MODULE = Opts -> AddOption( false, "-u", "--usemodules" ) ;
33	  int USAGE = Opts -> AddOption( false, "-?", "--help" ) ;
34	  Opts -> UseDefault( LOGLVL, true ) ;
35	  Opts -> UseDefault( VOLUME, true ) ;
```

</details>

<details>
<summary>Edit (20:21:29): /Users/thorsten/git/HBem/solver/src/openfile.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/openfile.cpp`

Alt:

```
    if ( SearchPath == NULL )
      SearchPath = getenv( _SHELL_ENV_SEARCHPATH ) ;
    if ( SearchPath == NULL )
    {
```

Neu:

```
    if ( SearchPath == NULL || *SearchPath == '\0' )
      SearchPath = getenv( _SHELL_ENV_SEARCHPATH ) ;
    if ( SearchPath == NULL || *SearchPath == '\0' )
    {
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/openfile.cpp has been updated successfully.
```

</details>

<details>
<summary>Edit (20:21:31): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/hbem.cpp`

Alt:

```
  int MESH = Opts -> AddOption( 0.05, "-w", "--meshsize", "width" ) ;
  int WIDTH = Opts -> AddOption( 0.01, "-p", "--panelsize", "length" ) ;
```

Neu:

```
  int MESH = Opts -> AddOption( double( 0.05 ), "-w", "--meshsize", "width" ) ;
  int WIDTH = Opts -> AddOption( double( 0.01 ), "-p", "--panelsize", "length" ) ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/hbem.cpp has been updated successfully.
```

</details>


**Claude (20:21:32):**

Jetzt neu bauen und alles noch einmal prüfen: alle Tests, die Solver-Läufe im Vergleich zu vorher und die Randfälle des Suchpfads.

<details>
<summary>Bash (20:21:40): Rebuild, then run all tests and solver comparisons in parallel</summary>

```sh
cd /Users/thorsten/git/HBem; R=$PWD; S=/private/tmp/claude-501/s/741670467803/scratchpad; N=$S/run2; mkdir -p $N/leer/sub $N/env; J=$(sysctl -n hw.ncpu)
cmake --build OUT -j$J -- -k > OUT/build.log 2>&1; echo "build exit: $?"; grep -E 'error|warning:' OUT/build.log
T() { perl -e 'alarm 50; exec @ARGV or die' "$@"; }
B=$R/OUT/solver/tests/001/hbem-001; I=$R/solver/tests/001/input
cp $I/02.bem $N/leer/sub/x.bem; cp $I/02.bem $N/env/nur_env.bem
( cd OUT && ctest -j4 --timeout 50 --output-on-failure > $N/ctest.log 2>&1 ) &
for t in 002 004; do ( cd $N && T $R/OUT/solver/tests/$t/hbem-$t > t$t.log 2>&1; echo "Testprogramm $t exit $?" > t$t.res ) & done
for n in 01 02 03 04; do ( cd $N && T $R/OUT/solver/src/hbem -i $I/$n.bem -p 0.1 -w 0.25 -u -m $R/OUT/modules -o r$n.dat > s$n.log 2>&1; e=$?; cmp -s r$n.dat $S/run/r$n.dat && c=identisch || c=ABWEICHEND; echo "Solver $n exit $e, Ergebnis $c" > s$n.res ) & done
( cd $N && T $R/OUT/solver/src/hbem -i $I/04.bem -o def.dat > def.log 2>&1; cmp -s def.dat $S/dtest/def.dat && echo "Standardwerte: identisch" > s_def.res || echo "Standardwerte: ABWEICHEND" > s_def.res ) &
wait
grep -E 'tests passed|Failed|\*\*\*' $N/ctest.log; cat $N/*.res
cd $N/leer; ck() { l=$1; shift; "$@" > ../ck.log 2>&1; echo "$l -> $(grep -o 'reads: .*' ../ck.log)"; }
unset HBEM_FILE_SEARCH_PATH
ck "Unterordner sub/x.bem" $B sub/x.bem
ck "absoluter Pfad" $B $I/02.bem
ck "fehlende Datei (soll 1030)" $B fehlt.bem
ck "Umgebungsvariable" env HBEM_FILE_SEARCH_PATH=$N/env $B nur_env.bem
ck "leere Umgebungsvariable" env HBEM_FILE_SEARCH_PATH= $B sub/x.bem
cd $R; git status --short; git diff solver/src/openfile.cpp solver/src/hbem.cpp
```

Weitere Parameter: `{"timeout": 200000}`

Ergebnis:

```text
build exit: 0
100% tests passed out of 15
Solver 01 exit 0, Ergebnis identisch
Solver 02 exit 0, Ergebnis identisch
Solver 03 exit 0, Ergebnis identisch
Solver 04 exit 0, Ergebnis identisch
Standardwerte: identisch
Testprogramm 002 exit 0
Testprogramm 004 exit 0
Unterordner sub/x.bem -> reads: 0
absoluter Pfad -> reads: 0
fehlende Datei (soll 1030) -> reads: 1030
Umgebungsvariable -> reads: 0
leere Umgebungsvariable -> reads: 0
 M solver/src/domaindata.cpp
 M solver/src/hbem.cpp
 M solver/src/openfile.cpp
 M solver/src/vector.cpp
 M solver/tests/002/main.cpp
diff --git a/solver/src/hbem.cpp b/solver/src/hbem.cpp
index 06ea0fd..67c4587 100644
--- a/solver/src/hbem.cpp
+++ b/solver/src/hbem.cpp
@@ -27,8 +27,8 @@ int main( int argc, const char *argv[] )
   int LOGFILE = Opts -> AddOption( "", "-l", "--log", "file" ) ;
   int PLUGIN = Opts -> AddOption( "", "-m", "--modulepath", "path" ) ;
   int SEARCH = Opts -> AddOption( ".", "-s", "--searchpath", "path" ) ;
-  int MESH = Opts -> AddOption( 0.05d, "-w", "--meshsize", "width" ) ;
-  int WIDTH = Opts -> AddOption( 0.01d, "-p", "--panelsize", "length" ) ;
+  int MESH = Opts -> AddOption( double( 0.05 ), "-w", "--meshsize", "width" ) ;
+  int WIDTH = Opts -> AddOption( double( 0.01 ), "-p", "--panelsize", "length" ) ;
   int MODULE = Opts -> AddOption( false, "-u", "--usemodules" ) ;
   int USAGE = Opts -> AddOption( false, "-?", "--help" ) ;
   Opts -> UseDefault( LOGLVL, true ) ;
diff --git a/solver/src/openfile.cpp b/solver/src/openfile.cpp
index 0aaac94..b424f70 100644
--- a/solver/src/openfile.cpp
+++ b/solver/src/openfile.cpp
@@ -43,9 +43,9 @@ int Open( FILE       *&Handle    ,        // handle for the opened file
     }
     strcpy( FileName + 1, Prefix ) ;
     FileName[ 0 ] = '/' ;
-    if ( SearchPath == NULL )
+    if ( SearchPath == NULL || *SearchPath == '\0' )
       SearchPath = getenv( _SHELL_ENV_SEARCHPATH ) ;
-    if ( SearchPath == NULL )
+    if ( SearchPath == NULL || *SearchPath == '\0' )
     {
       WorkingArray[ 0 ] = '.' ;
       strcpy( WorkingArray + 1, NameArray ) ;
```

</details>


**Claude (20:21:47):**

Beides ist erledigt: Der Build läuft durch, und jetzt bestehen alle 15 Tests, auch die drei, die vorher fehlschlugen.

**Suchpfad ([openfile.cpp:46-48](solver/src/openfile.cpp#L46-L48)):** Ein leerer Suchpfad zählt jetzt wie „kein Pfad“. `Open()` nimmt dann die Umgebungsvariable `HBEM_FILE_SEARCH_PATH` und, wenn die auch leer ist, das aktuelle Verzeichnis. Unterordner und absolute Pfade funktionieren, und eine fehlende Datei meldet weiterhin 1030.

Dadurch wirkt die Umgebungsvariable jetzt auch, wenn ein Programm `DomainData` ohne eigenen Suchpfad verwendet. Bisher wurde sie dort nie ausgewertet. Für `hbem` ändert sich nichts, weil es immer `.` als Suchpfad setzt.

**`double` ([hbem.cpp:30-31](solver/src/hbem.cpp#L30-L31)):** Der Typ steht jetzt ausdrücklich da, als `double( 0.05 )` und `double( 0.01 )`. Das ist Standard-C++ und kompiliert auch mit Apple Clang.

Alle vier Beispiele und der Lauf mit Standardwerten liefern bytegleiche Ergebnisse wie vor diesen beiden Änderungen.

Committet ist noch nichts, geändert sind fünf Dateien. In [tests/002/main.cpp:95](solver/tests/002/main.cpp#L95) steht weiterhin mein `const`. Wenn du dort `constexpr` mit `1.0 + M_LN2` möchtest, sag Bescheid, dann ändere ich das noch.


---

## 5. Nutzer (20:30:28)

```text
Reviewe den Code:
- gib mir Vorschläge für die Code Optimierung
- gibt es eine Möglichkeit, die Matritzen teilweise parallel rechnen zu lassen?
```


**Claude (20:30:53):**

Ich ändere für das Review nichts an deinem Code. Vorschläge will ich aber mit Messungen belegen. Zuerst schaue ich, wo die Zeit wirklich bleibt, und zwar nacheinander gemessen, damit sich die Läufe nicht gegenseitig verfälschen.

<details>
<summary>Bash (20:30:55): cd /Users/thorsten/git/HBem; cat solver/include/edgedata.h solver/src/pointdata.cpp; sysctl -n machd</summary>

```sh
cd /Users/thorsten/git/HBem; cat solver/include/edgedata.h solver/src/pointdata.cpp; sysctl -n machdep.cpu.brand_string hw.perflevel0.physicalcpu hw.perflevel1.physicalcpu hw.memsize; git status --short; grep -E 'CMAKE_BUILD_TYPE|CXX_FLAGS_RELEASE:' OUT/CMakeCache.txt; grep -rn "Threads::" CMakeLists.txt solver libs/CMakeLists.txt plugins
```

Ergebnis:

```text
#ifndef __HBEM_EDGEDATA_H
#define __HBEM_EDGEDATA_H

#include "container.h"
#include <float.h>



struct EdgeData : public HBEM::Position {

  int Left( const HBEM::Point2D &p0 ) const
  {
    const double dx = p0.x - start.x ;
    const double dy = p0.y - start.y ;
    const double dn = dx * normal.x + dy * normal.y ;
    return dn < - FLT_EPSILON ? 1 : dn > FLT_EPSILON ? -1 : 0 ;
  }

  HBEM::Point2D  start ;
  HBEM::Point2D  end ;

  HBEM::Point2D  normal ;

} ;

#endif     // __HBEM_EDGEDATA_H

#include "pointdata.h"
#include <float.h>



bool SegmentsOrdered( const PointData &p, const PointData &q )
{
  return p.segment < q.segment                     ? true  :
         p.segment > q.segment                     ? false :
         p.midpoint.x + FLT_EPSILON < q.midpoint.x ? true  :
         p.midpoint.x - FLT_EPSILON > q.midpoint.x ? false :
         p.midpoint.y + FLT_EPSILON < q.midpoint.y ;
}
Apple M4 Max
10
4
38654705664
 M solver/src/domaindata.cpp
 M solver/src/hbem.cpp
 M solver/src/openfile.cpp
 M solver/src/vector.cpp
 M solver/tests/002/main.cpp
CMAKE_BUILD_TYPE:STRING=Release
CMAKE_CXX_FLAGS_RELEASE:STRING=-O3 -DNDEBUG
```

</details>

<details>
<summary>Bash (20:31:00): Measure solver phases, writing only to the scratch folder</summary>

```sh
cd /Users/thorsten/git/HBem; R=$PWD; S=/private/tmp/claude-501/s/741670467803/scratchpad/perf; mkdir -p $S; P=$R/OUT/deps
# Vergleichsbau ohne Build-Typ (so wie es ohne -DCMAKE_BUILD_TYPE herauskommt)
( cmake -S . -B $S/o0 -DCMAKE_CXX_FLAGS="-I$P/include" -DUMFPACK_LIBRARY="$P/lib/libumfpack.a;$P/lib/libamd.a;$P/lib/libsuitesparseconfig.a;-framework Accelerate" && cmake --build $S/o0 -j$(sysctl -n hw.ncpu) --target hbem ) > $S/o0.log 2>&1; echo "o0 build $?"
run() { /usr/bin/time -l perl -e 'alarm 45; exec @ARGV' "$1" -i $R/solver/tests/001/input/$2.bem -p $3 -w $4 -u -m $R/OUT/modules -o $S/$5.dat > $S/$5.log 2> $S/$5.time; e=$?; echo "$5 exit=$e ms: $(grep 'Elapsed time' $S/$5.log | grep -oE '[0-9]+ ms' | tr '\n' ' ') RSS: $(awk '/maximum resident/{printf "%.0f MB",$1/1048576}' $S/$5.time)"; }
echo "Reihenfolge: Lesen Mesh Matrix LU Volumen Schreiben"
run $R/OUT/solver/src/hbem 03 0.1 0.1 rel_p10
run $R/OUT/solver/src/hbem 03 0.05 0.1 rel_p05
run $R/OUT/solver/src/hbem 03 0.03 0.1 rel_p03
run $R/OUT/solver/src/hbem 02 0.02 0.1 rel02_p02
run $S/o0/solver/src/hbem 03 0.05 0.1 o0_p05
```

Weitere Parameter: `{"timeout": 240000}`

Ergebnis:

```text
o0 build 0
Reihenfolge: Lesen Mesh Matrix LU Volumen Schreiben
rel_p10 exit=0 ms: 2 ms 0 ms 8 ms 14 ms 88 ms 3 ms  RSS: 66 MB
rel_p05 exit=0 ms: 0 ms 0 ms 34 ms 64 ms 171 ms 3 ms  RSS: 277 MB
rel_p03 exit=0 ms: 1 ms 0 ms 92 ms 233 ms 282 ms 3 ms  RSS: 765 MB
rel02_p02 exit=0 ms: 1 ms 0 ms 64 ms 99 ms 234 ms 2 ms  RSS: 405 MB
o0_p05 exit=0 ms: 2 ms 0 ms 79 ms 64 ms 255 ms 3 ms  RSS: 277 MB
```

</details>

<details>
<summary>Bash (20:31:56): Build a prototype and a sanitizer variant in the scratch folder</summary>

```sh
cd /Users/thorsten/git/HBem; R=$PWD; S=/private/tmp/claude-501/s/741670467803/scratchpad/perf; P=$R/OUT/deps; mkdir -p $S/proto $S/bugs
cp solver/src/{meshdata,hbem}.cpp solver/include/meshdata.h $S/proto/
cat > $S/proto/patch.py <<'E'
import re,sys
d=sys.argv[1]
s=open(d+'/meshdata.cpp').read()
helper='''
#include <thread>
#include <atomic>
#include <cstdlib>
static unsigned NThreads(){ const char*e=getenv("HBEM_THREADS"); unsigned n=e?atoi(e):std::thread::hardware_concurrency(); return n?n:1; }
template<class F> static void ParallelFor( size_t n, size_t chunk, F f )
{
  const unsigned T=NThreads(); std::atomic<size_t> next(0);
  auto work=[&]{ for(;;){ size_t a=next.fetch_add(chunk); if(a>=n) break; size_t b=a+chunk<n?a+chunk:n; for(size_t i=a;i<b;i++) f(i); } };
  std::vector<std::thread> v; for(unsigned t=1;t<T;t++) v.emplace_back(work); work(); for(auto&t:v) t.join();
}
static inline void Kernel( const Point2D &q, const PointData &p, double &sl, double &dl )
{
  constexpr double S0 = 0.5 / M_PI ;
  const double dx = q.x - p.midpoint.x, dy = q.y - p.midpoint.y ;
  const double delta = dx * p.normal.x + dy * p.normal.y ;
  const double s0 = - dx * p.normal.y + dy * p.normal.x ;
  const double h = 0.5 * p.panelsize ;
  const double a1 = atan2( delta, s0 + h ), a2 = atan2( delta, s0 - h ) ;
  const double d1 = delta * delta + ( s0 + h ) * ( s0 + h ) ;
  const double d2 = delta * delta + ( s0 - h ) * ( s0 - h ) ;
  const double l1 = ( 1.0 - 0.5 * log( d1 ) ) * ( s0 + h ) ;
  const double l2 = ( 1.0 - 0.5 * log( d2 ) ) * ( s0 - h ) ;
  sl = S0 * ( delta * ( a1 - a2 ) + l1 - l2 ) ;
  dl = S0 * ( a2 - a1 ) ;
}
'''
s=s.replace('MeshData::MeshData() :',helper+'\nMeshData::MeshData() :',1)
a=s.index('int MeshData::Assemble('); b=s.index('int MeshData::Query(')
s=s[:a]+'''int MeshData::Assemble( Matrix &A, Vector &f ) const
{
  const size_t N = Panel.size() ; const uint32_t ntotal = 2 * N ;
  std::vector<uint32_t> Row( N ) ; uint32_t nc = 0 ;
  for ( size_t i = 0 ; i < N ; i ++ ) { Row[i] = nc ; nc += Panel[i].index < Panel[i].match ? 3 : Panel[i].valid_bc ? 2 : 1 ; }
  if ( nc != ntotal )  return HBEM_COLLOCATION_MATRIX_BROKEN ;
  A.Resize( ntotal ) ; f.Resize( ntotal ) ;
  ParallelFor( N, 8, [&]( size_t j ) {
    const PointData &Q = Panel[j] ;
    double *u = &A( 0, Q.index ), *q = &A( 0, Q.index + 1 ) ;
    for ( size_t i = 0 ; i < N ; i ++ ) if ( Panel[i].domain == Q.domain )
    { double sl, dl ; Kernel( Panel[i].midpoint, Q, sl, dl ) ; u[Row[i]] = dl ; q[Row[i]] = - sl ; }
  } ) ;
  for ( size_t i = 0 ; i < N ; i ++ )
  {
    const PointData &P = Panel[i] ; uint32_t r = Row[i] ;
    if ( P.index < P.match )
    { A( r+1, P.index ) = 1.0 ; A( r+1, P.match ) = -1.0 ; A( r+2, P.index+1 ) = P.epsilon ; A( r+2, P.match+1 ) = P.epsilon_m ; }
    else if ( P.valid_bc )
    { A( r+1, P.index ) = P.c0 ; A( r+1, P.index+1 ) = P.c1 ; f( r+1 ) = P.cr ; }
  }
  return A.Compress( FLT_EPSILON ) ;
}

// N x N statt 2N x 2N: Randbedingungen vorab eingesetzt
int MeshData::AssembleCondensed( double *A, double *b ) const
{
  const size_t N = Panel.size() ;
  auto col = [&]( size_t j, double *c, double *rhs )   // Beitrag von Panel j
  {
    const PointData &Q = Panel[j] ;
    (void) c ; (void) rhs ; return Q.index / 2 ;
  } ; (void) col ;
  const unsigned T = NThreads() ; std::vector<std::vector<double>> B( T, std::vector<double>( N, 0.0 ) ) ;
  std::atomic<unsigned> id(0) ; std::atomic<size_t> next(0) ;
  auto work = [&] {
    std::vector<double> &r = B[ id ++ ] ;
    for ( size_t j ; ( j = next ++ ) < N ; )
    {
      const PointData &Q = Panel[j] ;
      double *c = A + j * N ;
      if ( Q.interface )
      {
        // Spalte "lower" = u, Spalte "upper" = q(lower)
        const bool low = Q.index < Q.match ; const PointData &M = Panel[ Q.match / 2 ] ;
        const PointData &L = low ? Q : M, &U = low ? M : Q ;
        const double g = L.epsilon / L.epsilon_m ;
        for ( size_t i = 0 ; i < N ; i ++ )
        {
          double sl, dl, v = 0 ;
          if ( Panel[i].domain == L.domain ) { Kernel( Panel[i].midpoint, L, sl, dl ) ; v += low ? dl : - sl ; }
          if ( Panel[i].domain == U.domain ) { Kernel( Panel[i].midpoint, U, sl, dl ) ; v += low ? dl : sl * g ; }
          c[i] = v ;
        }
        continue ;
      }
      const bool uknown = fabs( Q.c0 ) >= fabs( Q.c1 ) ;
      const double k = uknown ? Q.c1 / Q.c0 : Q.c0 / Q.c1, w = uknown ? Q.cr / Q.c0 : Q.cr / Q.c1 ;
      for ( size_t i = 0 ; i < N ; i ++ )
      {
        if ( Panel[i].domain != Q.domain ) { c[i] = 0 ; continue ; }
        double sl, dl ; Kernel( Panel[i].midpoint, Q, sl, dl ) ;
        c[i] = uknown ? - sl - dl * k : dl + sl * k ;
        r[i] += uknown ? - dl * w : sl * w ;
      }
    }
  } ;
  std::vector<std::thread> v ; for ( unsigned t = 1 ; t < T ; t ++ ) v.emplace_back( work ) ; work() ; for ( auto &t : v ) t.join() ;
  for ( size_t i = 0 ; i < N ; i ++ ) { b[i] = 0 ; for ( auto &r : B ) b[i] += r[i] ; }
  return 0 ;
}

void MeshData::Expand( const double *y, Vector &x ) const
{
  x.Resize( 2 * Panel.size() ) ;
  for ( const auto &Q : Panel )
  {
    const size_t j = Q.index / 2, m = Q.match / 2 ;
    double u, q ;
    if ( Q.interface ) { const bool low = Q.index < Q.match ; u = y[ low ? j : m ] ; q = low ? y[m] : - y[j] * Q.epsilon_m / Q.epsilon ; }
    else if ( fabs( Q.c0 ) >= fabs( Q.c1 ) ) { q = y[j] ; u = ( Q.cr - Q.c1 * q ) / Q.c0 ; }
    else { u = y[j] ; q = ( Q.cr - Q.c0 * u ) / Q.c1 ; }
    x( Q.index ) = u ; x( Q.index + 1 ) = q ;
  }
}



'''+s[b:]
s=s.replace('''  vector< Position > Location ;
  double xc = A0.xa ;
  for ( uint32_t k = 0 ; k < A0.columns ; k ++ )
  {
''','''  std::vector<double> X( A0.columns ) ; { double t = A0.xa ; for ( auto &v : X ) { v = t ; t += A0.dx ; } }
  ParallelFor( A0.columns, 1, [&]( size_t k )
  {
    vector< Position > Location ; const double xc = X[k] ;
''',1)
s=s.replace('''            a -= DL( p0, Q ) * x( Q.index ) ;
            a += SL( p0, Q ) * x( Q.index + 1 ) ;''','''            double sl, dl ; Kernel( p0, Q, sl, dl ) ;
            a -= dl * x( Q.index ) ;
            a += sl * x( Q.index + 1 ) ;''',1)
s=s.replace('''    xc += A0.dx ;
  }
''','''  } ) ;
''',1)
open(d+'/meshdata.cpp','w').write(s)
h=open(d+'/meshdata.h').read()
h=h.replace('   int ComputeAreaData','   size_t Size() const { return Panel.size() ; }\n   int AssembleCondensed( double *A, double *b ) const ;\n   void Expand( const double *y, HBEM::Vector &x ) const ;\n   int ComputeAreaData',1)
open(d+'/meshdata.h','w').write(h)
m=open(d+'/hbem.cpp').read()
m=m.replace('using namespace HBEM ;','using namespace HBEM ;\nextern "C" void dgesv_( int*, int*, double*, int*, int*, double*, int*, int* ) ;',1)
m=m.replace('  error = M0.Assemble( A, f ) ;','''  const bool COND = getenv( "HBEM_COND" ) ;
  const size_t N = M0.Size() ;
  std::unique_ptr<double[]> D, y ;
  if ( COND ) { D.reset( new double[ N*N ] ) ; y.reset( new double[ N ] ) ; error = M0.AssembleCondensed( D.get(), y.get() ) ; }
  else error = M0.Assemble( A, f ) ;''',1)
m=m.replace('  error = A.Solve( x, f ) ;','''  if ( COND ) { int n = N, one = 1, info ; std::unique_ptr<int[]> piv( new int[N] ) ; dgesv_( &n, &one, D.get(), &n, piv.get(), y.get(), &n, &info ) ; if ( info ) printf( "\\n#E dgesv info %i", info ) ; M0.Expand( y.get(), x ) ; }
  else error = A.Solve( x, f ) ;''',1)
open(d+'/hbem.cpp','w').write(m)
E
python3 -I $S/proto/patch.py $S/proto
LIBS="$P/lib/libumfpack.a $P/lib/libamd.a $P/lib/libsuitesparseconfig.a $(find $R/OUT -name libCmdLine.a)"; G=$(dirname $(dirname $(find $R/OUT -name cmdexport.h | head -1)))
INC="-I$R -I$P/include -I$R/libs/cmdline/interface -I$G -DCMDLINE_STATIC_DEFINE"
O=$(ls solver/src/*.cpp | grep -vE 'hbem|meshdata')
( c++ -O3 -DNDEBUG -I$S/proto ${=INC} -Isolver/include $S/proto/{hbem,meshdata}.cpp ${=O} ${=LIBS} -framework Accelerate -o $S/proto/hbem > $S/proto/build.log 2>&1; echo "proto build $?"; grep error $S/proto/build.log ) &
( c++ -O1 -g -fsanitize=address,undefined,float-cast-overflow -Isolver/include ${=INC} solver/src/*.cpp ${=LIBS} -framework Accelerate -o $S/bugs/hbem_san > $S/bugs/build.log 2>&1; echo "san build $?"; grep error $S/bugs/build.log ) &
wait
```

Weitere Parameter: `{"timeout": 180000}`

Ergebnis:

```text
proto build 0
san build 0
```

</details>


**Claude (20:32:04):**

Beides ist gebaut. Erst die Sanitizer- und Fehlerprüfungen parallel, danach die Zeitmessungen einzeln nacheinander, darunter auch der echte Standardfall mit `-p 0.01`.

<details>
<summary>Bash (20:32:10): Run sanitizer checks and a crafted input in parallel</summary>

```sh
R=/Users/thorsten/git/HBem; S=/private/tmp/claude-501/s/741670467803/scratchpad/perf; B=$S/bugs; I=$R/solver/tests
perl -0pe 's/\.evaluate:\nBC_B\n\.segments:\n\+2\n/.segments:\n+2\n.materials:\n8 1 0 0.0\n/' $I/001/input/01.bem > $B/f0.bem; tail -22 $B/f0.bem | head -30
export ASAN_OPTIONS=alloc_dealloc_mismatch=1:halt_on_error=0:detect_leaks=0 UBSAN_OPTIONS=print_stacktrace=0
i=0; for f in $I/001/input/01.bem $I/001/input/02.bem $I/001/input/03.bem $I/001/input/04.bem $I/003/input/01.bem; do i=$((i+1)); ( perl -e 'alarm 45; exec @ARGV' $B/hbem_san -i $f -p 0.4 -w 0.5 -u -m $R/OUT/modules -o $B/san$i.dat > $B/san$i.log 2>&1; echo "san$i ${f#$I/} exit=$? : $(grep -E 'ERROR: Addr|runtime error|#E' $B/san$i.log | sed -E 's/==[0-9]+==//; s/0x[0-9a-f]+/ADDR/g' | sort | uniq -c | head -5)" > $B/san$i.res ) & done
( $R/OUT/solver/src/hbem -i $B/f0.bem -p 0.1 -w 0.5 -u -m $R/OUT/modules -o $B/f0.dat > $B/f0.log 2>&1; echo "f0-Test: Rand x=-4, soll 0:" > $B/san9.res; awk '!/^#/&&NF==3&&$1==-4{print $2,$3}' $B/f0.dat | sed -n '3p;9p;15p' >> $B/san9.res ) &
wait; cat $B/san?.res; grep -A8 'ERROR: Addr' $B/san5.log | head -14; grep -A6 'ERROR: Addr' $B/san1.log | head -9
```

Weitere Parameter: `{"timeout": 120000}`

Ergebnis:

```text
2
.material:
8
.vertices:
5 6 7 8 5
.domain:
1
.constant:
1.5
.boundary:
1
.evaluate:
BC_A
.segments:
-1
.boundary:
2
.segments:
+2
.materials:
8 1 0 0.0
.end
san1 001/input/01.bem exit=0 :    2 ERROR: AddressSanitizer: alloc-dealloc-mismatch (malloc vs operator delete []) on ADDR
   2 ERROR: AddressSanitizer: alloc-dealloc-mismatch (operator new [] vs free) on ADDR
   1 solver/src/meshdata.cpp:286:40: runtime error: nan is outside the range of representable values of type 'unsigned int'
san2 001/input/02.bem exit=0 :    2 ERROR: AddressSanitizer: alloc-dealloc-mismatch (malloc vs operator delete []) on ADDR
   2 ERROR: AddressSanitizer: alloc-dealloc-mismatch (operator new [] vs free) on ADDR
   1 solver/src/meshdata.cpp:286:40: runtime error: nan is outside the range of representable values of type 'unsigned int'
san3 001/input/03.bem exit=0 :    2 ERROR: AddressSanitizer: alloc-dealloc-mismatch (malloc vs operator delete []) on ADDR
   2 ERROR: AddressSanitizer: alloc-dealloc-mismatch (operator new [] vs free) on ADDR
   1 solver/src/meshdata.cpp:286:40: runtime error: nan is outside the range of representable values of type 'unsigned int'
san4 001/input/04.bem exit=0 :    2 ERROR: AddressSanitizer: alloc-dealloc-mismatch (malloc vs operator delete []) on ADDR
   2 ERROR: AddressSanitizer: alloc-dealloc-mismatch (operator new [] vs free) on ADDR
san5 003/input/01.bem exit=134 :    1 ERROR: AddressSanitizer: heap-buffer-overflow on address ADDR at pc ADDR bp ADDR sp ADDR
f0-Test: Rand x=-4, soll 0:
-3.05882353 +7.117647058823e+01
-0.23529412 +1.470588235294e+01
+2.58823529 -4.176470588235e+01
==41541==ERROR: AddressSanitizer: heap-buffer-overflow on address 0x000101485000 at pc 0x000100bfb00c bp 0x00016f239310 sp 0x00016f239308
WRITE of size 8 at 0x000101485000 thread T0
    #0 0x000100bfb008 in MeshData::Assemble(HBEM::Matrix&, HBEM::Vector&) const meshdata.cpp:151
    #1 0x000100bf2f24 in main hbem.cpp:122
    #2 0x000198390d78 in start+0x19f8 (dyld:arm64e+0x31d78)

0x000101485000 is located 0 bytes after 739328-byte region [0x0001013d0800,0x000101485000)
allocated by thread T0 here:
    #0 0x000101508268 in _Znam+0x74 (libclang_rt.asan_osx_dynamic.dylib:arm64e+0x50268)
==41533==ERROR: AddressSanitizer: alloc-dealloc-mismatch (operator new [] vs free) on 0x000102ee0800
    #0 0x000102ffd460 in realloc+0x80 (libclang_rt.asan_osx_dynamic.dylib:arm64e+0x41460)
    #1 0x0001028e09f8 in HBEM::Matrix::Compress(double) matrix.cpp:110
    #2 0x0001028e2e94 in MeshData::Assemble(HBEM::Matrix&, HBEM::Vector&) const meshdata.cpp:172
    #3 0x0001028daf24 in main hbem.cpp:122
    #4 0x000198390d78 in start+0x19f8 (dyld:arm64e+0x31d78)

--
==41533==ERROR: AddressSanitizer: alloc-dealloc-mismatch (operator new [] vs free) on 0x000109fc4800
```

</details>

<details>
<summary>Bash (20:32:16): Time original and prototype one after another</summary>

```sh
R=/Users/thorsten/git/HBem; S=/private/tmp/claude-501/s/741670467803/scratchpad/perf; cd $S
run() { n=$1; bin=$2; f=$3; shift 3; /usr/bin/time -l perl -e 'alarm 60; exec @ARGV' $bin -i $R/solver/tests/001/input/$f.bem "$@" -u -m $R/OUT/modules -o $S/$n.dat > $S/$n.log 2> $S/$n.time; e=$?; echo "$n exit=$e | $(grep 'Elapsed time' $n.log | grep -oE '[0-9]+ ms' | sed -n '3,5p' | tr '\n' ' ')| $(awk '/maximum resident/{printf "%.0f MB",$1/1048576}' $n.time) $(grep '#E' $n.log)"; }
diffm() { paste <(grep -v '^#' $1.dat) <(grep -v '^#' $2.dat) | awk 'NF==6 && $3!~/nan/ {e=$3-$6; if(e<0)e=-e; if(e>m)m=e; n++} NF==6 && (($3~/nan/)!=($6~/nan/)){bad++} END{print "  max. Differenz '$1' vs '$2':",m+0,"Punkte",n,"nan-Abweichung",bad+0}'; }
O=$R/OUT/solver/src/hbem; N=$S/proto/hbem
echo "Spalten: Matrix LU Volumen | RAM"
for r in 1 2; do
run orig03 $O 03 -p 0.03 -w 0.05
HBEM_THREADS=1 run seq03 $N 03 -p 0.03 -w 0.05
run par03 $N 03 -p 0.03 -w 0.05
HBEM_COND=1 run cond03 $N 03 -p 0.03 -w 0.05
done
diffm orig03 par03; diffm orig03 cond03
for f in 01 02 04; do run o$f $O $f -p 0.1 -w 0.25 >/dev/null; HBEM_COND=1 run c$f $N $f -p 0.1 -w 0.25 > /dev/null; diffm o$f c$f; done
echo "--- Standardfall -p 0.01 -w 0.05"
run origD $O 03 -p 0.01 -w 0.05
run parD $N 03 -p 0.01 -w 0.05
HBEM_COND=1 run condD $N 03 -p 0.01 -w 0.05
diffm origD parD; diffm origD condD
```

Weitere Parameter: `{"timeout": 400000}`

Ergebnis:

```text
Spalten: Matrix LU Volumen | RAM
orig03 exit=0 | 95 ms 244 ms 1161 ms | 765 MB 
seq03 exit=0 | 86 ms 238 ms 697 ms | 765 MB 
par03 exit=0 | 25 ms 237 ms 66 ms | 766 MB 
cond03 exit=0 | 6 ms 37 ms 67 ms | 47 MB 
orig03 exit=0 | 96 ms 243 ms 1158 ms | 765 MB 
seq03 exit=0 | 65 ms 241 ms 697 ms | 765 MB 
par03 exit=0 | 25 ms 244 ms 68 ms | 765 MB 
cond03 exit=0 | 6 ms 33 ms 66 ms | 47 MB 
  max. Differenz orig03 vs par03: 0 Punkte 33124 nan-Abweichung 0
  max. Differenz orig03 vs cond03: 1.00009e-11 Punkte 33124 nan-Abweichung 0
  max. Differenz o01 vs c01: 1.00044e-11 Punkte 900 nan-Abweichung 0
  max. Differenz o02 vs c02: 1.00009e-12 Punkte 1156 nan-Abweichung 0
  max. Differenz o04 vs c04: 9.99734e-12 Punkte 1444 nan-Abweichung 0
--- Standardfall -p 0.01 -w 0.05
origD exit=0 | 886 ms 3405 ms 3471 ms | 6255 MB 
parD exit=0 | 237 ms 3372 ms 219 ms | 6256 MB 
condD exit=0 | 59 ms 689 ms 212 ms | 369 MB 
  max. Differenz origD vs parD: 0 Punkte 33124 nan-Abweichung 0
  max. Differenz origD vs condD: 0.000323963 Punkte 33124 nan-Abweichung 0
Shell cwd was reset to /Users/thorsten/git/HBem
```

</details>

<details>
<summary>Bash (20:32:57): Check the threshold's effect on accuracy in the scratch folder</summary>

```sh
R=/Users/thorsten/git/HBem; S=/private/tmp/claude-501/s/741670467803/scratchpad/perf; P=$R/OUT/deps; cd $R
mkdir -p $S/thr; cp $S/proto/{hbem,meshdata}.cpp $S/proto/meshdata.h $S/thr/
perl -pi -e 's/A\.Compress\( FLT_EPSILON \)/A.Compress( getenv("HBEM_THR") ? atof(getenv("HBEM_THR")) : FLT_EPSILON )/' $S/thr/meshdata.cpp; grep -c HBEM_THR $S/thr/meshdata.cpp
LIBS="$P/lib/libumfpack.a $P/lib/libamd.a $P/lib/libsuitesparseconfig.a $(find $R/OUT -name libCmdLine.a)"; G=$(dirname $(dirname $(find $R/OUT -name cmdexport.h | head -1)))
c++ -O3 -DNDEBUG -DCMDLINE_STATIC_DEFINE -I$S/thr -I$R -I$P/include -Ilibs/cmdline/interface -I$G -Isolver/include $S/thr/{hbem,meshdata}.cpp $(ls solver/src/*.cpp | grep -vE 'hbem|meshdata') ${=LIBS} -framework Accelerate -o $S/thr/hbem 2>&1 | grep error
cd $S; A=(-i $R/solver/tests/001/input/03.bem -w 0.05)
( HBEM_THR=0 perl -e 'alarm 50; exec @ARGV' thr/hbem $A -p 0.01 -o t0_01.dat > t0_01.log 2>&1 ) &
( HBEM_THR=0 thr/hbem $A -p 0.02 -o t0_02.dat > t0_02.log 2>&1 ) &
( thr/hbem $A -p 0.02 -o tf_02.dat > tf_02.log 2>&1 ) &
( HBEM_COND=1 thr/hbem $A -p 0.02 -o tc_02.dat > tc_02.log 2>&1 ) &
wait
d() { paste <(grep -v '^#' $1) <(grep -v '^#' $2) | awk 'NF==6 && $3!~/nan/ {e=$3-$6; if(e<0)e=-e; if(e>m){m=e;x=$1;y=$2} s+=e; n++} END{printf "%-26s max %.3g bei (%s,%s)  mittel %.3g\n","'$3'",m,x,y,s/n}'; }
echo "p=0.01"; d origD.dat condD.dat "Original/Prototyp"; d t0_01.dat condD.dat "Schwelle0/Prototyp"; d t0_01.dat origD.dat "Schwelle0/Original"
echo "p=0.02"; d tf_02.dat tc_02.dat "Original/Prototyp"; d t0_02.dat tc_02.dat "Schwelle0/Prototyp"
cd $R; git status --short
```

Weitere Parameter: `{"timeout": 120000}`

Ergebnis:

```text
2
p=0.01
Original/Prototyp          max 0.000324 bei (-4.50000000,+4.50000000)  mittel 5.33e-08
Schwelle0/Prototyp         max 1e-11 bei (-4.45027624,-3.65469613)  mittel 4.78e-13
Schwelle0/Original         max 0.000324 bei (-4.50000000,+4.50000000)  mittel 5.33e-08
p=0.02
Original/Prototyp          max 6.62e-07 bei (-0.96961326,-2.01381215)  mittel 1.47e-07
Schwelle0/Prototyp         max 1e-11 bei (-3.85359116,-3.50552486)  mittel 6.16e-14
 M solver/src/domaindata.cpp
 M solver/src/hbem.cpp
 M solver/src/openfile.cpp
 M solver/src/vector.cpp
 M solver/tests/002/main.cpp
```

</details>


**Claude (20:33:10):**

Bestätigt: Der Prototyp stimmt mit dem exakten System überein (1e-11), die kleine Abweichung kommt von der Schwelle im Original. Ich hole noch die genauen Zeilennummern für das Review.

<details>
<summary>Bash (20:33:13): cd /Users/thorsten/git/HBem; grep -nE 'realloc\(|umfpack_dl_(sym|num|solve)' solver/src/matrix.cpp; </summary>

```sh
cd /Users/thorsten/git/HBem; grep -nE 'realloc\(|umfpack_dl_(sym|num|solve)' solver/src/matrix.cpp; grep -nE 'int MeshData::(Assemble|ComputeAreaData)|A\( nc, Q.index|Compress|valid_bc \)|uint32_t k = 0|= NAN|a [-+]= [DS]L|static double [SD]L' solver/src/meshdata.cpp; grep -nE 'B.second.f.size|f0 = NULL|VertexData.f0 \)' solver/src/domaindata.cpp; grep -nE 'A.Solve|ComputeAreaData|M0.Assemble' solver/src/hbem.cpp; grep -nE 'WriteVisit|return HBEM_FAILED' solver/src/areadata.cpp; grep -n 'Threads' CMakeLists.txt; sed -n '3,5p' /private/tmp/claude-501/s/741670467803/scratchpad/perf/bugs/san5.res | head -3
```

Ergebnis:

```text
110:    void *handle = realloc( Ax, newsize ) ;
116:    handle = realloc( Ai, newsize ) ;
137:    umfpack_dl_symbolic( cols, cols, Ap, Ai, Ax, &Tree, E, E ) ;
138:    umfpack_dl_numeric( Ap, Ai, Ax, Tree, &LU, E, E ) ;
140:    umfpack_dl_solve( UMFPACK_A, Ap, Ai, Ax, x.f, f.f, LU, E, E ) ;
19:static double SL( const Point2D q, const PointData &p )
38:static double DL( const Point2D q, const PointData &p )
138:int MeshData::Assemble( Matrix &A, Vector &f ) const
150:        A( nc, Q.index ) = DL( P.midpoint, Q ) ;
151:        A( nc, Q.index + 1 ) = - SL( P.midpoint, Q ) ;
163:    else if ( P.valid_bc )        // TODO: problem treatment?
172:  int state = A.Compress( FLT_EPSILON ) ;
242:int MeshData::ComputeAreaData( AreaData &A0, const Vector &x ) const
263:  for ( uint32_t k = 0 ; k < A0.columns ; k ++ )
279:            a -= DL( p0, Q ) * x( Q.index ) ;
280:            a += SL( p0, Q ) * x( Q.index + 1 ) ;
286:        A0.domain[ k * A0.rows + l ] = NAN ;
315:        A0.potential[ k * A0.rows + l ] = NAN ;
670:    VertexData.f0 = NULL ;
689:        if ( B.second.f.size() )
691:          int error = Discard( VertexData.f0 ) ;
699:            VertexData.f0 = NULL ;
862:  if ( VertexData.f0 )
122:  error = M0.Assemble( A, f ) ;
134:  error = A.Solve( x, f ) ;
145:  error = M0.ComputeAreaData( Area, x ) ;
71:      return WriteVisit( File ) ;
111:  return HBEM_FAILED_TO_WRITE_FILE ;
116:int AreaData::WriteVisit( const char *File ) const
137:  return HBEM_FAILED_TO_WRITE_FILE ;
8:FIND_PACKAGE( "Threads" )
```

</details>


**Claude (20:33:31):**

Ja, das geht, und es lohnt sich deutlich. Noch mehr als die Threads bringt aber ein kleineres Gleichungssystem. Beides habe ich als Prototyp außerhalb des Repos gemessen, an deinem Code habe ich nichts geändert.

## Messung
Beispiel 03 mit Standardwerten (`-p 0.01 -w 0.05`) auf deinem M4 Max:

| Variante | Matrix | LU | Fläche | Summe | RAM |
|---|---|---|---|---|---|
| Original | 0,89 s | 3,41 s | 3,47 s | 7,8 s | 6,3 GB |
| A: Threads | 0,24 s | 3,37 s | 0,22 s | 3,8 s | 6,3 GB |
| B: Threads + kleineres System | 0,06 s | 0,69 s | 0,21 s | **1,0 s** | **0,4 GB** |

A liefert exakt dieselben Ergebnisse wie das Original. B weicht um höchstens 0,0003 ab, und dabei ist B genauer (siehe Vorschlag 4).

## Was sich parallel rechnen lässt
- **Matrixaufbau** ([meshdata.cpp:138](solver/src/meshdata.cpp#L138)): Jedes Panel füllt zwei eigene Spalten. Legt man die Zeilennummern vorher fest, brauchen die Threads keine Locks.
- **Fläche** ([meshdata.cpp:263](solver/src/meshdata.cpp#L263)): Jede Gitterspalte ist unabhängig, nur `Location` muss pro Thread angelegt werden.
- **LU:** Eigene Threads helfen hier nicht, nur ein kleineres System.

`std::thread` genügt dafür. CMake sucht `Threads` schon, verlinkt es aber nirgends.

## Optimierungen, nach Nutzen sortiert
1. **System halbieren:** Die Hälfte der Gleichungen sind nur Randbedingungen. Setzt man sie vorher ein, bleibt eine Unbekannte pro Panel statt zwei. Die Matrix ist dann praktisch voll besetzt, deshalb nutzt B LAPACK (`dgesv`) statt UMFPACK. Unter Linux und Windows bräuchte das z. B. OpenBLAS.
2. **Threads** für Matrix und Fläche, wie oben.
3. **`SL` und `DL` zusammenfassen:** Beide berechnen dieselben `atan2`-Werte. Das macht die Fläche schon ohne Threads etwa 1,7-mal so schnell.
4. **Schwelle in `Compress( FLT_EPSILON )` senken** ([meshdata.cpp:172](solver/src/meshdata.cpp#L172)): Sie verwirft bei feinen Panels auch relevante Einträge. Mit Schwelle 0 stimmt das Original bis auf 1e-11 mit B überein.
5. **`Release` als Standard in CMake:** Ohne Build-Typ wird nicht optimiert, der Matrixaufbau dauert dann gut doppelt so lang.

## Gefundene Fehler
**Durch Tests bestätigt:**
- **Falsche Randbedingung** ([domaindata.cpp:689](solver/src/domaindata.cpp#L689)): Ein Rand ohne `.evaluate:` übernimmt das Plugin des vorherigen Rands. Im Test kamen Werte bis 71 heraus, wo 0 vorgegeben war.
- **Schreiben über das Array hinaus** ([meshdata.cpp:150](solver/src/meshdata.cpp#L150)): Das passiert, wenn beide Seiten einer Grenzfläche auch eine Randbedingung haben, z. B. in `tests/003/input/01.bem`. Geprüft wird erst danach.
- **`realloc` auf Speicher aus `new[]`** ([matrix.cpp:110](solver/src/matrix.cpp#L110)): Das ist undefiniertes Verhalten und läuft hier nur zufällig.
- **`NAN` in einem Ganzzahlfeld** ([meshdata.cpp:286](solver/src/meshdata.cpp#L286)): Der gespeicherte Wert ist nicht definiert.

**Nur im Code gesehen:**
- **Fehler beim Lösen bleiben unbemerkt** ([matrix.cpp:137](solver/src/matrix.cpp#L137), [hbem.cpp:134](solver/src/hbem.cpp#L134)): Eine singuläre Matrix würde nicht gemeldet.
- **`WriteVisit()` meldet immer einen Fehler**, auch bei Erfolg ([areadata.cpp:137](solver/src/areadata.cpp#L137)).

## Empfehlung
Ich würde zuerst die Fehler beheben, dann Variante A einbauen, weil sie klein ist und die Ergebnisse gleich bleiben. Variante B bringt am meisten, ändert aber den Kern des Lösers und die Abhängigkeiten, das solltest du mit dem Autor abstimmen.

Soll ich mit den Fehlern und Variante A anfangen?


---

## 6. Nutzer (20:36:08)

```text
erstelle einen branch, und schiebe alle Änderungen dort hin. Nimm noch keine Optimierungen vor
```


**Claude (20:36:15):**

Ich lege den Branch an und committe die vorhandenen Änderungen in zwei getrennten Commits: Portabilität und Suchpfad-Fix. Am Code ändere ich dabei nichts mehr.

<details>
<summary>Bash (20:36:20): Create a branch, commit existing changes, rerun build and tests</summary>

```sh
git branch -a && git status --short && git diff --check; git switch -c macos-build-fixes && git add solver/src/domaindata.cpp solver/src/vector.cpp solver/src/hbem.cpp solver/tests/002/main.cpp && git commit -q -F - <<'E'
Fix compilation with Apple Clang on macOS

- Include <dirent.h> and <sys/stat.h> on non-Windows platforms.
- Include <cstddef> for NULL in vector.cpp.
- Replace the non-standard literals 0.05d and 0.01d by double( 0.05 )
  and double( 0.01 ). The type remains double, as the option parser
  requires.
- Initialise L0 in test 002 as const instead of constexpr, since log()
  is not constexpr in Apple's standard library.

Co-Authored-By: Claude Opus 5.6 <noreply@anthropic.com>
E
git add solver/src/openfile.cpp && git commit -q -F - <<'E'
Treat an empty search path like a missing one

DomainData::Read() passes an empty string if no search path has been
set, so Open() did not look anywhere and returned 1030. It now falls
back to HBEM_FILE_SEARCH_PATH and then to the current directory. This
fixes the tests ReadDomainData-01, ReadDomainData-02 and
ComputeWindingNumbers-01.

Co-Authored-By: Claude Opus 5.6 <noreply@anthropic.com>
E
echo "--- Ergebnis"; git status -sb; git log --stat --format='%h %an: %s' main..HEAD; echo "main: $(git rev-parse --short main) origin/main: $(git rev-parse --short origin/main)"
cmake --build OUT -j$(sysctl -n hw.ncpu) > OUT/build.log 2>&1; echo "build exit $?"; (cd OUT && ctest -j4 --timeout 50 2>&1 | grep -E 'tests passed|Failed')
```

Weitere Parameter: `{"timeout": 120000}`

Ergebnis:

```text
* main
  remotes/origin/HEAD -> origin/main
  remotes/origin/main
 M solver/src/domaindata.cpp
 M solver/src/hbem.cpp
 M solver/src/openfile.cpp
 M solver/src/vector.cpp
 M solver/tests/002/main.cpp
Switched to a new branch 'macos-build-fixes'
--- Ergebnis
## macos-build-fixes
42b900d Thorsten de Buhr: Treat an empty search path like a missing one

 solver/src/openfile.cpp | 4 ++--
 1 file changed, 2 insertions(+), 2 deletions(-)
b193840 Thorsten de Buhr: Fix compilation with Apple Clang on macOS

 solver/src/domaindata.cpp | 3 +++
 solver/src/hbem.cpp       | 4 ++--
 solver/src/vector.cpp     | 2 ++
 solver/tests/002/main.cpp | 2 +-
 4 files changed, 8 insertions(+), 3 deletions(-)
main: b22137a origin/main: b22137a
build exit 0
100% tests passed out of 15
```

</details>


**Claude (20:36:25):**

Alle bisherigen Änderungen liegen jetzt auf dem neuen Branch `macos-build-fixes`. `main` ist unverändert, und das Arbeitsverzeichnis ist sauber. Optimierungen sind nicht enthalten, und auch die im Review gefundenen Fehler sind noch nicht behoben.

| Commit | Inhalt |
|---|---|
| `b193840` | Anpassungen für Apple Clang: fehlende Includes, `double( 0.05 )` und `double( 0.01 )`, `const` statt `constexpr` in Test 002 |
| `42b900d` | Ein leerer Suchpfad wird wie „kein Pfad“ behandelt |

Der Build auf dem Branch läuft durch, und alle 15 Tests bestehen. Die Commit-Texte sind auf Englisch, passend zur bisherigen Historie.

**Noch nicht auf GitHub:** Der Branch existiert nur lokal. `origin` ist das Repo des Autors (`Hinderk/HBem`), deshalb wollte ich dort nichts ohne deine Zustimmung hochladen. Wenn du Schreibrechte hast, geht es so:

```sh
git push -u origin macos-build-fixes
```

Ohne Schreibrechte bräuchtest du einen Fork und könntest dem Autor von dort einen Pull Request schicken. Soll ich eins von beidem übernehmen?


---

## 7. Nutzer (20:37:12)

```text
schreibe alle Optimierungsvorschläge in eine optimize.md
```


**Claude (20:37:30):**

Bevor ich Codeskizzen und Zahlen in ein Dokument schreibe, prüfe ich kurz, ob die Skizzen wirklich kompilieren, und hole die Messwerte aus den Protokollen statt aus dem Gedächtnis.

<details>
<summary>Bash (20:37:37): Collect measurements and test the code sketches in scratch</summary>

```sh
S=/private/tmp/claude-501/s/741670467803/scratchpad/perf; cd $S; for n in orig03 seq03 par03 cond03 origD parD condD rel_p05 o0_p05; do echo "$n | $(grep 'Elapsed time' $n.log | grep -oE '[0-9]+ ms' | sed -n '3,5p' | tr '\n' ' ')| $(grep -E 'real.*user' $n.time | tr -s ' ') | $(awk '/maximum resident/{printf "%.0f MB",$1/1048576}' $n.time)"; done
D=$S/skizze; mkdir -p $D/cm; cat > $D/p.cpp <<'E'
#include <atomic>
#include <cstddef>
#include <cstdio>
#include <thread>
#include <vector>

template < typename F > void ParallelFor( size_t Count, F Task )
{
  std::atomic< size_t > Next( 0 ) ;
  auto Work = [ & ] {
    for ( size_t n = Next ++ ; n < Count ; n = Next ++ )  Task( n ) ;
  } ;
  std::vector< std::thread > Pool ;
  for ( unsigned t = 1 ; t < std::thread::hardware_concurrency() ; t ++ )
    Pool.emplace_back( Work ) ;
  Work() ;
  for ( auto &T : Pool )  T.join() ;
}
int main() { std::vector<int> v( 100000, 0 ) ; ParallelFor( v.size(), [ & ]( size_t n ) { v[ n ] ++ ; } ) ; for ( int i : v ) if ( i != 1 ) return 1 ; puts( "ParallelFor OK" ) ; }
E
cat > $D/cm/CMakeLists.txt <<'E'
CMAKE_MINIMUM_REQUIRED( VERSION 3.15.0 )
PROJECT( T C CXX )
IF( NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES )
  SET( CMAKE_BUILD_TYPE "Release" CACHE STRING "Build type" FORCE )
ENDIF()
FIND_PACKAGE( Threads REQUIRED )
ADD_LIBRARY( L OBJECT ../p.cpp )
TARGET_LINK_LIBRARIES( L Threads::Threads )
MESSAGE( STATUS "TYP=${CMAKE_BUILD_TYPE}" )
E
( c++ -std=c++11 -fsanitize=thread -O2 $D/p.cpp -o $D/p && $D/p ) & ( cmake -S $D/cm -B $D/cm/b 2>&1 | grep -E 'TYP|rror'; cmake -S $D/cm -B $D/cm/b2 -DCMAKE_BUILD_TYPE=Debug 2>&1 | grep TYP; cmake --build $D/cm/b 2>&1 | tail -1 ) & wait
cd /Users/thorsten/git/HBem; git branch --show-current; git rev-parse --short HEAD; git status --short; ls optimize.md 2>&1; sed -n 140,175p solver/src/meshdata.cpp
```

Weitere Parameter: `{"timeout": 60000}`

Ergebnis:

```text
orig03 | 96 ms 243 ms 1158 ms |  1.52 real 1.50 user 0.04 sys | 765 MB
seq03 | 65 ms 241 ms 697 ms |  1.02 real 1.00 user 0.04 sys | 765 MB
par03 | 25 ms 244 ms 68 ms |  0.36 real 1.19 user 0.04 sys | 765 MB
cond03 | 6 ms 33 ms 66 ms |  0.12 real 1.01 user 0.01 sys | 47 MB
origD | 886 ms 3405 ms 3471 ms |  7.83 real 8.75 user 0.44 sys | 6255 MB
parD | 237 ms 3372 ms 219 ms |  3.90 real 7.55 user 0.43 sys | 6256 MB
condD | 59 ms 689 ms 212 ms |  0.98 real 3.92 user 0.06 sys | 369 MB
rel_p05 | 34 ms 64 ms 171 ms |  0.28 real 0.26 user 0.01 sys | 277 MB
o0_p05 | 79 ms 64 ms 255 ms |  0.79 real 0.40 user 0.02 sys | 277 MB
-- TYP=Release
-- TYP=Debug
ParallelFor OK
[100%] Built target L
macos-build-fixes
42b900d
ls: optimize.md: No such file or directory
  const uint32_t ntotal = 2 * Panel.size() ;
  A.Resize( ntotal ) ;
  f.Resize( ntotal ) ;
  uint32_t nc = 0 ;
  for ( const auto &P : Panel )
  {
    for ( const auto &Q : Panel )
    {
      if ( P.domain == Q.domain )
      {
        A( nc, Q.index ) = DL( P.midpoint, Q ) ;
        A( nc, Q.index + 1 ) = - SL( P.midpoint, Q ) ;
      }
    }
    if ( P.index < P.match )      // Don't visit interface
    {                             // panels twice ...
      nc ++ ;
      A( nc, P.index ) = 1.0 ;
      A( nc, P.match ) = -1.0 ;
      nc ++ ;
      A( nc, P.index + 1 ) = P.epsilon ;
      A( nc, P.match + 1 ) = P.epsilon_m ;
    }
    else if ( P.valid_bc )        // TODO: problem treatment?
    {
      nc ++ ;
      A( nc, P.index ) = P.c0 ;
      A( nc, P.index + 1 ) = P.c1 ;
      f( nc ) = P.cr ;
    }
    nc ++ ;
  }
  int state = A.Compress( FLT_EPSILON ) ;
  return nc == ntotal ? state : HBEM_COLLOCATION_MATRIX_BROKEN ;
}
```

</details>

<details>
<summary>Write (20:38:09): /Users/thorsten/git/HBem/optimize.md</summary>

Datei: `/Users/thorsten/git/HBem/optimize.md`

````
# Optimierungsvorschläge für HBem

Rechenzeit und Speicher stecken fast vollständig in drei Schritten: Aufbau der
BEM-Matrix, LU-Zerlegung und Rückrechnung der Fläche. Mit den Vorschlägen unten
sinkt die Laufzeit des größten gemessenen Falls von 7,8 s auf 1,0 s und der
Speicherbedarf von 6,3 GB auf 0,4 GB.

Umgesetzt ist davon noch nichts. Die Zahlen stammen aus einem Prototyp außerhalb
des Repositorys, die Zeilenangaben beziehen sich auf Commit `42b900d`.

## Übersicht

| Nr. | Vorschlag | Wirkung | Aufwand | Ergebnisse |
|---|---|---|---|---|
| 1 | Randbedingungen vorab einsetzen | LU 5-mal so schnell, 1/17 des Speichers | hoch | gleich bis auf 1e-11 (siehe Nr. 4) |
| 2 | Matrix und Fläche parallel rechnen | Matrix 4-mal, Fläche 16-mal so schnell (mit Nr. 3) | gering | bitgleich |
| 3 | `SL` und `DL` zusammenfassen | Fläche 1,7-mal so schnell, ohne Threads | gering | bitgleich |
| 4 | Schwelle in `Compress` senken | genauer bei feinen Panels | sehr gering | ändern sich leicht |
| 5 | `Release` als Standard in CMake | Matrix gut 2-mal, Fläche 1,5-mal so schnell | sehr gering | nicht verglichen |

## Messwerte

Apple M4 Max (14 Kerne), Apple Clang 21, `-O3`, UMFPACK 7.14.1 mit Accelerate.
Eingabe ist `solver/tests/001/input/03.bem`.

**Standardwerte** (`-p 0.01 -w 0.05`, 6800 Panels, je ein Lauf):

| Variante | Matrix | LU | Fläche | Summe | RAM |
|---|---|---|---|---|---|
| Original | 886 ms | 3405 ms | 3471 ms | 7,8 s | 6255 MB |
| A: Nr. 2 + 3 | 237 ms | 3372 ms | 219 ms | 3,8 s | 6256 MB |
| B: Nr. 1 + 2 + 3 | 59 ms | 689 ms | 212 ms | 1,0 s | 369 MB |

**Gröbere Panels** (`-p 0.03 -w 0.05`, je zwei Läufe):

| Variante | Matrix | LU | Fläche | RAM |
|---|---|---|---|---|
| Original | 95 ms | 244 ms | 1160 ms | 765 MB |
| A mit nur einem Thread | 65–86 ms | 240 ms | 697 ms | 765 MB |
| A | 25 ms | 241 ms | 67 ms | 765 MB |
| B | 6 ms | 35 ms | 67 ms | 47 MB |

## 1. Randbedingungen vorab einsetzen

**Heute:** Jedes Panel hat zwei Unbekannte, das Potential `u` und die
Normalenableitung `q`. Bei N Panels entsteht eine 2N × 2N-Matrix, in der die
Hälfte der Zeilen nur Rand- oder Übergangsbedingungen enthält. UMFPACK ist für
dünn besetzte Matrizen gedacht und speichert zu jedem Wert einen
64-Bit-Index. Die übrigen Zeilen sind aber weitgehend voll besetzt.

**Vorschlag:** Die Bedingungen vor dem Aufbau einsetzen. Es bleibt eine
Unbekannte pro Panel und eine dichte N × N-Matrix, die LAPACK (`dgesv`) löst.

Die Kollokationsgleichung lautet `Σ ( DL · u − SL · q ) = 0`. Daraus folgt:

| Panel | Eingesetzt | Matrixspalte | Rechte Seite |
|---|---|---|---|
| Rand, \|c0\| ≥ \|c1\| | `u = ( cr − c1 · q ) / c0` | für `q`: `− SL − DL · c1 / c0` | `− DL · cr / c0` |
| Rand, \|c0\| < \|c1\| | `q = ( cr − c0 · u ) / c1` | für `u`: `DL + SL · c0 / c1` | `SL · cr / c1` |
| Grenzfläche | `u2 = u1`, `q2 = − q1 · ε1 / ε2` | für `u1`: `DL1 + DL2`; für `q1`: `− SL1 + SL2 · ε1 / ε2` | – |

`DL1` und `SL1` zählen nur in Zeilen von Gebiet 1, `DL2` und `SL2` nur in Zeilen
von Gebiet 2. Nach dem Lösen werden `u` und `q` für alle Panels zurückgerechnet,
`ComputeAreaData` bleibt dadurch unverändert.

**Zu entscheiden:** LAPACK käme als Abhängigkeit hinzu (macOS: Accelerate, Linux
und Windows: z. B. OpenBLAS). UMFPACK würde für den Löser nicht mehr gebraucht.

## 2. Matrix und Fläche parallel rechnen

`std::thread` genügt. `CMakeLists.txt` sucht `Threads` bereits, verlinkt es aber
nirgends. In `solver/src/CMakeLists.txt` fehlt:

```cmake
TARGET_LINK_LIBRARIES( ${LIBNAME} Threads::Threads )
```

Für beide Schleifen reicht eine Hilfsfunktion:

```cpp
template < typename F > void ParallelFor( size_t Count, F Task )
{
  std::atomic< size_t > Next( 0 ) ;
  auto Work = [ & ] {
    for ( size_t n = Next ++ ; n < Count ; n = Next ++ )  Task( n ) ;
  } ;
  std::vector< std::thread > Pool ;
  for ( unsigned t = 1 ; t < std::thread::hardware_concurrency() ; t ++ )
    Pool.emplace_back( Work ) ;
  Work() ;
  for ( auto &T : Pool )  T.join() ;
}
```

**Matrix** (`MeshData::Assemble`, `meshdata.cpp:138`)

- Die Zeilennummer `nc` hängt heute vom vorherigen Panel ab. Sie muss vorab für
  jedes Panel bestimmt werden.
- Danach läuft die äußere Schleife über die Spalten, also über `Q`. Jedes `Q`
  schreibt nur in seine zwei eigenen Spalten, Locks sind nicht nötig.
- Die Matrix liegt spaltenweise im Speicher. Die neue Reihenfolge greift deshalb
  auch ohne Threads günstiger zu.

**Fläche** (`MeshData::ComputeAreaData`, `meshdata.cpp:242`)

- Jede Gitterspalte `k` ist unabhängig von den anderen.
- `Location` muss pro Thread angelegt werden.
- `xc` wird heute aufaddiert. Berechnet man die Werte vorab auf dieselbe Weise,
  bleiben die Ergebnisse bitgleich.

**LU:** Eigene Threads helfen hier nicht. Wie stark parallel gerechnet wird,
bestimmt die BLAS- bzw. LAPACK-Bibliothek. Schneller wird dieser Schritt durch
Nr. 1.

## 3. `SL` und `DL` zusammenfassen

Beide Funktionen (`meshdata.cpp:19` und `:38`) werden immer mit denselben
Argumenten aufgerufen und berechnen beide `delta`, `s0` und dieselben zwei
`atan2`-Werte. Eine gemeinsame Funktion spart die doppelte Arbeit:

```cpp
static void Kernel( const Point2D &q, const PointData &p, double &sl, double &dl ) ;
```

Übergibt man `q` als Referenz und behält die Rechenschritte bei, bleiben die
Ergebnisse bitgleich.

## 4. Schwelle in `Compress` senken

`A.Compress( FLT_EPSILON )` (`meshdata.cpp:172`) verwirft alle Einträge bis etwa
1,2e-7. Die Einträge werden mit der Panelgröße kleiner, die feste Schwelle trifft
bei feinen Panels daher auch Werte, die zählen.

| Panelgröße | Größte Abweichung durch die Schwelle |
|---|---|
| 0.02 | 6,6e-7 |
| 0.01 | 3,2e-4 (in einer Ecke, im Mittel 5e-8) |

Verglichen wurde mit Variante B, die nichts verwirft. Mit `Compress( 0.0 )`, das
nur echte Nullen entfernt, stimmen beide Verfahren bis auf 1e-11 überein. Wie
sich das auf die Laufzeit von UMFPACK auswirkt, ist nicht gemessen. Mit Nr. 1
entfällt der Schritt ganz.

## 5. `Release` als Standard in CMake

Ohne `-DCMAKE_BUILD_TYPE` übersetzt CMake ohne Optimierung. Mit `-p 0.05 -w 0.1`
dauert die Matrix dann 79 statt 34 ms und die Fläche 255 statt 171 ms. Nach
`PROJECT( HBem C CXX )` einfügen:

```cmake
IF( NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES )
  SET( CMAKE_BUILD_TYPE "Release" CACHE STRING "Build type" FORCE )
ENDIF()
```

Ein ausdrücklich gesetzter Build-Typ wie `Debug` bleibt erhalten.

## Vorher zu beheben

Diese Fehler liegen in denselben Funktionen und sollten vor dem Umbau behoben
werden:

- **Schreiben über das Array hinaus** (`meshdata.cpp:150`): Haben beide Seiten
  einer Grenzfläche zusätzlich eine Randbedingung, entstehen mehr Zeilen, als die
  Matrix hat. Beispiel: `solver/tests/003/input/01.bem`. Die Prüfung
  `nc == ntotal` kommt erst nach dem Schreiben. Mit den vorab bestimmten
  Zeilennummern aus Nr. 2 lässt sie sich davor setzen.
- **`realloc` auf Speicher aus `new[]`** (`matrix.cpp:110` und `:116`): Das ist
  undefiniertes Verhalten.
- **Rückgabewerte von UMFPACK werden ignoriert** (`matrix.cpp:137-140`): Eine
  singuläre Matrix fällt nicht auf. Bei `dgesv` muss `info` geprüft werden.

## Empfohlene Reihenfolge

1. Die drei Fehler oben beheben.
2. Nr. 5 und Nr. 4, jeweils nur wenige Zeilen.
3. Nr. 3 und Nr. 2 (Variante A). Die Ergebnisse müssen bitgleich zum Stand davor
   sein, das macht die Prüfung einfach.
4. Nr. 1 (Variante B), sobald die LAPACK-Abhängigkeit geklärt ist. Als Vergleich
   dient Variante A mit `Compress( 0.0 )`.
````

Ergebnis:

```text
File created successfully at: /Users/thorsten/git/HBem/optimize.md (file state is current in your context — no need to Read it back)
```

</details>


**Claude (20:38:15):**

Eine Lücke kann ich noch schnell schließen: Für Nr. 5 steht „nicht verglichen“, die Ausgabedateien beider Läufe liegen aber noch vor.

<details>
<summary>Bash (20:38:16): cd /private/tmp/claude-501/s/741670467803/scratchpad/perf; cmp rel_p05.dat o0_p05.dat &amp;&amp; echo bitgle</summary>

```sh
cd /private/tmp/claude-501/s/741670467803/scratchpad/perf; cmp rel_p05.dat o0_p05.dat && echo bitgleich; paste <(grep -v '^#' rel_p05.dat) <(grep -v '^#' o0_p05.dat) | awk 'NF==6{e=$3-$6;if(e<0)e=-e;if(e>m)m=e;n++}END{print "max Differenz",m+0,"Punkte",n}'; cd /Users/thorsten/git/HBem; git status -sb; grep -n 'nicht verglichen' optimize.md
```

Ergebnis:

```text
bitgleich
max Differenz 0 Punkte 8464
## macos-build-fixes
?? optimize.md
19:| 5 | `Release` als Standard in CMake | Matrix gut 2-mal, Fläche 1,5-mal so schnell | sehr gering | nicht verglichen |
```

</details>

<details>
<summary>Edit (20:38:20): /Users/thorsten/git/HBem/optimize.md</summary>

Datei: `/Users/thorsten/git/HBem/optimize.md`

Alt:

```
| sehr gering | nicht verglichen |
```

Neu:

```
| sehr gering | bitgleich |
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/optimize.md has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>


**Claude (20:38:25):**

Geschrieben für: dich und den Autor von HBem, also Leser, die den Code kennen.

Alle fünf Optimierungsvorschläge stehen jetzt in [optimize.md](optimize.md), jeweils mit Begründung, Messwerten und Umsetzungshinweisen. Dazu kommen die Formeln für das kleinere Gleichungssystem und kurze Codeskizzen. Die Skizzen für Threads und CMake habe ich vorher getestet.

- **Korrektur zu meiner letzten Tabelle:** Variante A hieß dort nur „Threads“, enthielt aber auch schon die Zusammenfassung von `SL` und `DL`. Im Dokument ist das richtig zugeordnet.
- **Fehler aus dem Review:** Aufgenommen habe ich nur die drei, die vor dem Umbau behoben sein sollten: das Schreiben über das Array hinaus, `realloc` auf `new[]`-Speicher und die ignorierten UMFPACK-Rückgabewerte. Es fehlen also die falsch übernommene Randbedingung, `NAN` im Ganzzahlfeld und `WriteVisit()`. Die falsche Randbedingung ist davon am wichtigsten, weil sie falsche Ergebnisse liefert.

Die Datei liegt auf dem Branch `macos-build-fixes`, ist aber noch nicht committet. Am Code habe ich nichts geändert.

Soll ich sie committen und die drei übrigen Fehler in einer eigenen Datei festhalten?


---

## 8. Nutzer (20:44:31)

```text
jetzt wende alle optimierungen an
```


**Claude (20:45:43):**

Ich setze alle fünf Punkte um, dazu die drei Fehler, die laut `optimize.md` vorher behoben sein müssen. Zuerst sichere ich das bisherige Programm als Referenz, damit ich später alt gegen neu vergleichen kann.

<details>
<summary>Bash (20:45:45): Save the current program as reference, list affected places</summary>

```sh
cd /Users/thorsten/git/HBem; N=/private/tmp/claude-501/s/741670467803/scratchpad/ref; mkdir -p $N/modules; cp OUT/solver/src/hbem $N/hbem_alt; cp OUT/modules/* $N/modules/; git status -sb; git log --oneline -1; grep -rn 'UMFPACK\|Umfpack' --include=CMakeLists.txt . | grep -v '^./OUT'; grep -rnE 'Compress|Matrix|Vector ' solver plugins --include='*.cpp' --include='*.h' | grep -vE 'solver/src/(matrix|vector)\.cpp|include/(matrix|vector)\.h'; tail -5 solver/include/defines.h; which docker podman g++-15 g++-16
```

Ergebnis (Fehler):

```text
Exit code 1
## macos-build-fixes
?? .DS_Store
?? optimize.md
?? ref/
42b900d Treat an empty search path like a missing one
CMakeLists.txt:12:FIND_PACKAGE( "Umfpack" )
plugins/tests/001/CMakeLists.txt:15:  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
solver/tests/003/CMakeLists.txt:47:  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
solver/tests/001/CMakeLists.txt:47:  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
solver/tests/004/CMakeLists.txt:47:  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
solver/src/CMakeLists.txt:13:TARGET_LINK_LIBRARIES( ${SOLVER} ${UMFPACK_LIBRARY} )
solver/tests/002/CMakeLists.txt:47:  TARGET_LINK_LIBRARIES( ${TEST_BIN} ${UMFPACK_LIBRARY} )
solver/include/meshdata.h:32:   int Assemble( HBEM::Matrix &A, HBEM::Vector &f ) const ;
solver/include/meshdata.h:33:   int ComputeAreaData( AreaData &A0, const HBEM::Vector &x ) const ;
solver/src/hbem.cpp:120:  Matrix A ;
solver/src/hbem.cpp:121:  Vector x, f ;
solver/src/hbem.cpp:129:  fprintf( Log, "\n#I Matrix assembly successful." ) ;
solver/src/meshdata.cpp:138:int MeshData::Assemble( Matrix &A, Vector &f ) const
solver/src/meshdata.cpp:172:  int state = A.Compress( FLT_EPSILON ) ;
solver/src/meshdata.cpp:242:int MeshData::ComputeAreaData( AreaData &A0, const Vector &x ) const
solver/src/domaindata.cpp:773:          LogAlert( "Matrix assembly failure likely ...", 3 ) ;

#define HBEM_SHELL_ENV_SEARCHPATH   "HBEM_FILE_SEARCH_PATH"
#define HBEM_PLUGIN_DIRECTORY       "HBEM_PLUGIN_SEARCH_PATH"

#endif     // __HBEM_DEFINES_H
docker not found
podman not found
g++-15 not found
g++-16 not found
```

</details>

<details>
<summary>Read (20:45:46): /Users/thorsten/git/HBem/solver/src/matrix.cpp</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/src/matrix.cpp"
}
```

Ergebnis:

```text
1	
2	#include <stdlib.h>
3	#include <math.h>
4	
5	#include <suitesparse/umfpack.h>
6	
7	#include "defines.h"
8	#include "vector.h"
9	#include "matrix.h"
10	
11	using namespace HBEM ;
12	
13	
14	
15	Matrix::Matrix( void ) :
16	
17	  Ax( NULL ) ,
18	  Ai( NULL ) ,
19	  Ap( NULL ) ,
20	  cols( 0 ) {}
21	
22	
23	
24	
25	Matrix::~Matrix( void )
26	{
27	  if ( Ax )  delete[] Ax ;
28	  if ( Ai )  delete[] Ai ;
29	  if ( Ap )  delete[] Ap ;
30	}
31	
32	
33	
34	Matrix::Matrix( uint64_t size ) : Ax( NULL ), Ai( NULL )
35	{
36	  Create( size ) ;
37	}
38	
39	
40	
41	void Matrix::Create( uint64_t size )
42	{
43	  cols = size ;
44	  Ap = new int64_t[ size + 1 ] ;
45	  Ap[ size ] = size * size ;
46	  if ( size > 0 )
47	  {
48	    Ax = new double[ size * size ] ;
49	    Ai = new int64_t[ size * size ] ;
50	    uint64_t n = 0 ;
51	    for ( uint64_t i = 0 ; i < size ; i ++ )
52	    {
53	      Ap[ i ] = n ;
54	      for ( uint64_t j = 0 ; j < size ; j ++ )
55	      {
56	        Ax[ n ] = 0.0 ;
57	        Ai[ n ] = j ;
58	        n ++ ;
59	      }
60	    }
61	  }
62	}
63	
64	
65	
66	void Matrix::Resize( uint64_t size )
67	{
68	  if ( cols > 0 )
69	  {
70	    delete[] Ax ;
71	    delete[] Ai ;
72	    Ax = NULL ;
73	    Ai = NULL ;
74	  }
75	  delete[] Ap ;
76	  Create( size ) ;
77	}
78	
79	
80	// Do not use the following operator on compressed matrices!
81	
82	double& Matrix::operator()( uint64_t row, uint64_t col )
83	{
84	  return Ax[ col * cols + row ] ;
85	}
86	
87	
88	
89	int Matrix::Compress( double threshold )
90	{
91	  uint64_t read_cursor = 0 ;
92	  uint64_t write_cursor = 0 ;
93	  for ( uint64_t c = 0 ; c < cols ; c ++ )
94	  {
95	    Ap[ c ] = write_cursor ;
96	    for ( uint64_t r = 0 ; r < cols ; r ++ )
97	    {
98	      const double A = Ax[ read_cursor ++ ] ;
99	      if ( threshold < fabs( A ) )
100	      {
101	        Ai[ write_cursor ] = r ;
102	        Ax[ write_cursor ++ ] = A ;
103	      }
104	    }
105	  }
106	  Ap[ cols ] = write_cursor ;
107	  if ( cols > 0 )
108	  {
109	    size_t newsize = write_cursor * sizeof( double ) ;
110	    void *handle = realloc( Ax, newsize ) ;
111	    if ( handle )
112	      Ax = (double*) handle ;
113	    else
114	      return HBEM_MATRIX_RESIZING_FAILED ;
115	    newsize = write_cursor * sizeof( int64_t ) ;
116	    handle = realloc( Ai, newsize ) ;
117	    if ( handle )
118	    {
119	      Ai = (int64_t*) handle ;
120	      return 0 ;
121	    }
122	    return HBEM_MATRIX_RESIZING_FAILED ;
123	  }
124	  return 0 ;
125	}
126	
127	
128	
129	int Matrix::Solve( Vector &x, const Vector &f )
130	{
131	  if ( f.size != cols )  return HBEM_MATRIX_VECTOR_MISMATCH ;
132	  if ( cols > 0 )
133	  {
134	    x.Resize( cols ) ;
135	    double *E = NULL ;
136	    void *Tree, *LU ;
137	    umfpack_dl_symbolic( cols, cols, Ap, Ai, Ax, &Tree, E, E ) ;
138	    umfpack_dl_numeric( Ap, Ai, Ax, Tree, &LU, E, E ) ;
139	    umfpack_dl_free_symbolic( &Tree ) ;
140	    umfpack_dl_solve( UMFPACK_A, Ap, Ai, Ax, x.f, f.f, LU, E, E ) ;
141	    umfpack_dl_free_numeric( &LU ) ;
142	    return 0 ;
143	  }
144	  return HBEM_UNDEFINED_MATRIX ;
145	}
146	
```

</details>

<details>
<summary>Read (20:45:46): /Users/thorsten/git/HBem/solver/include/matrix.h</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/include/matrix.h"
}
```

Ergebnis:

```text
1	
2	#ifndef __HBEM_MATRIX_H
3	#define __HBEM_MATRIX_H
4	
5	#include <cstdint>
6	
7	
8	
9	namespace HBEM {
10	
11	  class Vector ;
12	
13	
14	  class Matrix {
15	
16	    public:
17	
18	      Matrix( uint64_t size ) ;
19	      Matrix( void ) ;
20	     ~Matrix( void ) ;
21	
22	      int Compress( double threshold ) ;
23	      int Solve( Vector &x, const Vector &f ) ;
24	      void Resize( uint64_t size ) ;
25	
26	      double& operator()( uint64_t row, uint64_t col ) ;
27	
28	    private:
29	
30	      void Create( uint64_t size ) ;
31	
32	    private:
33	
34	      double   *Ax ;
35	
36	      int64_t  *Ai ;
37	      int64_t  *Ap ;
38	
39	      uint64_t  cols ;
40	
41	  } ;
42	
43	}
44	
45	#endif // __HBEM_MATRIX_H
46	
```

</details>

<details>
<summary>Read (20:45:46): /Users/thorsten/git/HBem/solver/src/meshdata.cpp</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/src/meshdata.cpp"
}
```

Ergebnis:

```text
1	
2	#include <algorithm>
3	#include <fstream>
4	#include <math.h>
5	#include <float.h>
6	
7	#include "defines.h"
8	#include "vector.h"
9	#include "edgedata.h"
10	#include "areadata.h"
11	#include "meshdata.h"
12	
13	using namespace HBEM ;
14	using namespace std ;
15	
16	
17	
18	
19	static double SL( const Point2D q, const PointData &p )
20	{
21	  constexpr double S0 = 0.5 / M_PI ;
22	  const double dx = q.x - p.midpoint.x ;
23	  const double dy = q.y - p.midpoint.y ;
24	  const double delta = dx * p.normal.x + dy * p.normal.y ;
25	  const double s0 = - dx * p.normal.y + dy * p.normal.x ;
26	  const double h = 0.5 * p.panelsize ;
27	  const double a1 = atan2( delta, s0 + h ) ;
28	  const double a2 = atan2( delta, s0 - h ) ;
29	  const double d1 = delta * delta + ( s0 + h ) * ( s0 + h ) ;
30	  const double d2 = delta * delta + ( s0 - h ) * ( s0 - h ) ;
31	  const double l1 = ( 1.0 - 0.5 * log( d1 ) ) * ( s0 + h ) ;
32	  const double l2 = ( 1.0 - 0.5 * log( d2 ) ) * ( s0 - h ) ;
33	  return S0 * ( delta * ( a1 - a2 ) + l1 - l2 ) ;
34	}
35	
36	
37	
38	static double DL( const Point2D q, const PointData &p )
39	{
40	  constexpr double D0 = 0.5 / M_PI ;
41	  const double dx = q.x - p.midpoint.x ;
42	  const double dy = q.y - p.midpoint.y ;
43	  const double delta = dx * p.normal.x + dy * p.normal.y ;
44	  const double s0 = - dx * p.normal.y + dy * p.normal.x ;
45	  const double h = 0.5 * p.panelsize ;
46	  const double a1 = atan2( delta, s0 + h ) ;
47	  const double a2 = atan2( delta, s0 - h ) ;
48	  return D0 * ( a2 - a1 ) ;
49	}
50	
51	
52	
53	
54	MeshData::MeshData() :
55	
56	  xa( + DBL_MAX ) ,
57	  xo( - DBL_MAX ) ,
58	  ya( + DBL_MAX ) ,
59	  yo( - DBL_MAX ) ,
60	  Panel() ,
61	  Edge() ,
62	  ExteriorDomain( 0 ) {}
63	
64	
65	
66	void MeshData::Clear( void )
67	{
68	  Panel.clear() ;
69	  Edge.clear() ;
70	  xa = ya = DBL_MAX ;
71	  xo = yo = - DBL_MAX ;
72	  ExteriorDomain = 0 ;
73	}
74	
75	
76	
77	void MeshData::AddPanel( const PointData &NewPanel )
78	{
79	  Panel.push_back( NewPanel ) ;
80	}
81	
82	
83	
84	void MeshData::AddEdge( const EdgeData &NewEdge )
85	{
86	  Edge.push_back( NewEdge ) ;
87	}
88	
89	
90	
91	void MeshData::AddPoint( const Point2D &p )
92	{
93	  xa = p.x < xa ? p.x : xa ;
94	  xo = p.x > xo ? p.x : xo ;
95	  ya = p.y < ya ? p.y : ya ;
96	  yo = p.y > yo ? p.y : yo ;
97	}
98	
99	
100	
101	void MeshData::AddExteriorDomain( int DomainId )
102	{
103	  ExteriorDomain = DomainId ;
104	}
105	
106	
107	
108	bool MeshData::MatchPanel( void )
109	{
110	  sort( Panel.begin(), Panel.end(), SegmentsOrdered ) ;
111	  PointData *p0 = NULL ;
112	  for ( auto &p : Panel )
113	  {
114	    PointData *pold = p0 ;
115	    p0 = &p ;
116	    if ( pold )
117	    {
118	      if ( SegmentsOrdered( *pold, p ) )  continue ;
119	      p.interface = true ;
120	      p.match = pold -> index ;
121	      pold -> interface = true ;
122	      pold -> match = p.index ;
123	      p.epsilon_m = pold -> epsilon ;
124	      pold -> epsilon_m = p.epsilon ;
125	    }
126	  }
127	  sort( Panel.begin(), Panel.end() ) ;
128	  bool BCok = true ;
129	  for ( const auto &p : Panel )
130	  {
131	    BCok &= p.interface || p.valid_bc ;
132	  }
133	  return BCok ;
134	}
135	
136	
137	
138	int MeshData::Assemble( Matrix &A, Vector &f ) const
139	{
140	  const uint32_t ntotal = 2 * Panel.size() ;
141	  A.Resize( ntotal ) ;
142	  f.Resize( ntotal ) ;
143	  uint32_t nc = 0 ;
144	  for ( const auto &P : Panel )
145	  {
146	    for ( const auto &Q : Panel )
147	    {
148	      if ( P.domain == Q.domain )
149	      {
150	        A( nc, Q.index ) = DL( P.midpoint, Q ) ;
151	        A( nc, Q.index + 1 ) = - SL( P.midpoint, Q ) ;
152	      }
153	    }
154	    if ( P.index < P.match )      // Don't visit interface
155	    {                             // panels twice ...
156	      nc ++ ;
157	      A( nc, P.index ) = 1.0 ;
158	      A( nc, P.match ) = -1.0 ;
159	      nc ++ ;
160	      A( nc, P.index + 1 ) = P.epsilon ;
161	      A( nc, P.match + 1 ) = P.epsilon_m ;
162	    }
163	    else if ( P.valid_bc )        // TODO: problem treatment?
164	    {
165	      nc ++ ;
166	      A( nc, P.index ) = P.c0 ;
167	      A( nc, P.index + 1 ) = P.c1 ;
168	      f( nc ) = P.cr ;
169	    }
170	    nc ++ ;
171	  }
172	  int state = A.Compress( FLT_EPSILON ) ;
173	  return nc == ntotal ? state : HBEM_COLLOCATION_MATRIX_BROKEN ;
174	}
175	
176	
177	
178	int MeshData::Query( const Point2D &p0, vector< Position > &loc ) const
179	{
180	  loc.clear() ;
181	  int CurrentDomain = 0 ;
182	  int CurrentBoundary = 0 ;
183	  int Winding = 0 ;
184	  bool Hole = false ;
185	  for ( const auto &e : Edge )
186	  {
187	    if ( CurrentDomain < e.domain )
188	    {
189	      if ( Winding > 0 && loc.empty() )  return CurrentDomain ;
190	      Winding = 0 ;
191	      CurrentDomain = e.domain ;
192	    }
193	    if ( CurrentBoundary < e.boundary )
194	    {
195	      if ( Winding )  Hole = true ;
196	      CurrentBoundary = e.boundary ;
197	    }
198	    if ( p0.y < e.start.y + FLT_EPSILON )
199	    {
200	      if ( e.end.y < p0.y + FLT_EPSILON )
201	      {
202	        const int pos = e.Left( p0 ) ;
203	        if ( pos < 0 )
204	          Winding -- ;
205	        else if ( pos == 0 )
206	        {
207	          const double dx = p0.x - e.start.x ;
208	          const double dy = p0.y - e.start.y ;
209	          loc.push_back( e ) ;
210	          loc.back().arclen += dy * e.normal.x - dx * e.normal.y ;
211	        }
212	      }
213	      else if ( p0.dist( e.start ) < FLT_EPSILON )  // TODO: Are there
214	      {                                             // other edge cases
215	        loc.push_back( e ) ;                        // to consider?
216	      }
217	    }
218	    else if ( p0.y < e.end.y + FLT_EPSILON )
219	    {
220	      const int pos = e.Left( p0 ) ;
221	      if ( pos > 0 )
222	        Winding ++ ;
223	      else if ( pos == 0 )
224	      {
225	        const double dx = p0.x - e.start.x ;
226	        const double dy = p0.y - e.start.y ;
227	        loc.push_back( e ) ;
228	        loc.back().arclen += dy * e.normal.x - dx * e.normal.y ;
229	      }
230	    }
231	  }
232	  if ( loc.empty() )
233	  {
234	    int Outside = Hole || Winding ? 0 : ExteriorDomain ;
235	    return Winding > 0 ? CurrentDomain : Outside ;
236	  }
237	  return - loc.size() ;
238	}
239	
240	
241	
242	int MeshData::ComputeAreaData( AreaData &A0, const Vector &x ) const
243	{
244	  A0.name = Name ;
245	  if ( A0.dx < FLT_EPSILON || A0.dy < FLT_EPSILON )
246	    return HBEM_INSUFFICIENT_AREADATA ;
247	  A0.SetCorner( xa, ya ) ;
248	  A0.SetCorner( xo, yo ) ;
249	  A0.columns = 2 + ( A0.xo - A0.xa ) / A0.dx ;
250	  A0.rows = 2 + ( A0.yo - A0.ya ) / A0.dy ;
251	  A0.dx = ( A0.xo - A0.xa ) / ( A0.columns - 1 ) ;
252	  A0.dy = ( A0.yo - A0.ya ) / ( A0.rows - 1 ) ;
253	  if ( A0.domain )
254	  {
255	    delete[] A0.domain ;
256	    delete[] A0.potential ;
257	  }
258	  const uint64_t LayerSize = A0.rows * A0.columns ;
259	  A0.domain = new uint32_t[ LayerSize ] ;
260	  A0.potential = new double[ LayerSize ] ;
261	  vector< Position > Location ;
262	  double xc = A0.xa ;
263	  for ( uint32_t k = 0 ; k < A0.columns ; k ++ )
264	  {
265	    double yc = A0.ya ;
266	    for ( uint32_t l = 0 ; l < A0.rows ; l ++ )
267	    {
268	      const Point2D p0 = { xc, yc } ;
269	      int i = Query( p0, Location ) ;
270	      if ( i > 0 )
271	      {
272	        A0.domain[ k * A0.rows + l ] = i ;
273	        double &a = A0.potential[ k * A0.rows + l ] ;
274	        a = 0.0 ;
275	        for ( const auto &Q : Panel )
276	        {
277	          if ( Q.domain == i )
278	          {
279	            a -= DL( p0, Q ) * x( Q.index ) ;
280	            a += SL( p0, Q ) * x( Q.index + 1 ) ;
281	          }
282	        }
283	      }
284	      else if ( i < 0 )
285	      {
286	        A0.domain[ k * A0.rows + l ] = NAN ;
287	        double &a = A0.potential[ k * A0.rows + l ] ;
288	        a = 0 ;
289	        int n = -i ;
290	        while ( n -- )
291	        {
292	          const Position pos = Location[ n ] ;
293	          int32_t i0 = LeftIndex( pos ) ;
294	          if ( i0 < 0 )
295	            i0 = 0 ;
296	          else if ( Panel[ i0 ].edge < pos.edge )
297	            i0 ++ ;
298	          else if ( Panel.size() < i0 + 2 )
299	            i0 -- ;
300	          else if ( Panel[ i0 + 1 ].edge < pos.edge )
301	            i0 -- ;
302	          const int32_t i1 = i0 + 1 ;
303	          const double s0 = Panel[ i0 ].arclen ;
304	          const double s1 = Panel[ i1 ].arclen ;
305	          const double sp = pos.arclen ;
306	          const double x0 = x( Panel[ i0 ].index ) ;
307	          const double x1 = x( Panel[ i1 ].index ) ;
308	          a += ( ( sp - s0 ) * x1 + ( s1 - sp ) * x0 ) / ( s1 - s0 ) ;
309	        }
310	        a /= - i ;
311	      }
312	      else
313	      {
314	        A0.domain[ k * A0.rows + l ] = 0 ;
315	        A0.potential[ k * A0.rows + l ] = NAN ;
316	      }
317	      yc += A0.dy ;
318	    }
319	    xc += A0.dx ;
320	  }
321	  return 0 ;
322	}
323	
324	
325	
326	int32_t MeshData::LeftIndex( const Position &pos ) const
327	{
328	  if ( Panel.empty() || pos < Panel[ 0 ] )  return -1 ;
329	  int32_t ka = 0 ;
330	  int32_t ko = Panel.size() - 1 ;
331	  while ( ka < ko )
332	  {
333	    const int32_t kn = ( 1 + ka + ko ) >> 1 ;
334	    if ( pos < Panel[ kn ] )
335	      ko = kn - 1 ;
336	    else
337	      ka = kn ;
338	  }
339	  return ka ;
340	}
341	
```

</details>

<details>
<summary>Read (20:45:47): /Users/thorsten/git/HBem/solver/include/meshdata.h</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/include/meshdata.h"
}
```

Ergebnis:

```text
1	
2	#ifndef __HBEM_MESHDATA_H
3	#define __HBEM_MESHDATA_H
4	
5	#include <vector>
6	
7	#include "pointdata.h"
8	#include "areadata.h"
9	#include "edgedata.h"
10	#include "matrix.h"
11	#include "vector.h"
12	#include "container.h"
13	
14	
15	
16	
17	class MeshData {
18	
19	  public:
20	
21	    MeshData( void ) ;
22	   ~MeshData( void ) {}
23	
24	   void Clear( void ) ;
25	   void SetName( std::string &NewName )  { Name = NewName ; }
26	   bool MatchPanel( void ) ;
27	   void AddPoint( const HBEM::Point2D &p ) ;
28	   void AddEdge( const EdgeData &NewEdge ) ;
29	   void AddPanel( const PointData &NewPanel ) ;
30	   void AddExteriorDomain( int DomainId ) ;
31	   int32_t LeftIndex( const HBEM::Position &loc ) const ;
32	   int Assemble( HBEM::Matrix &A, HBEM::Vector &f ) const ;
33	   int ComputeAreaData( AreaData &A0, const HBEM::Vector &x ) const ;
34	   int Query( const HBEM::Point2D &, std::vector<HBEM::Position> & ) const ;
35	
36	  private:
37	
38	    std::string                     Name ;
39	
40	    double                          xa, xo ;
41	    double                          ya, yo ;
42	
43	    std::vector< PointData >        Panel ;
44	    std::vector< EdgeData >         Edge ;
45	
46	    uint32_t                        ExteriorDomain ;
47	
48	} ;
49	
50	#endif // __HBEM_MESHDATA_H
51	
```

</details>

<details>
<summary>Read (20:45:48): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/src/hbem.cpp",
  "offset": 112,
  "limit": 36
}
```

Ergebnis:

```text
112	    if ( Out )  fclose( Out ) ;
113	    return error ;
114	  }
115	  fprintf( Log, "\n#I Mesh creation successful." ) ;
116	  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
117	  T0.Stop() ;
118	  T0.Continue() ;
119	  fprintf( Log, "\n\n#I Assembling the BEM matrix ..." ) ;
120	  Matrix A ;
121	  Vector x, f ;
122	  error = M0.Assemble( A, f ) ;
123	  if ( error > 0 )
124	  {
125	    fprintf( Log, "\n#E Memory allocation problems -- Aborting." ) ;
126	    if ( Out )  fclose( Out ) ;
127	    return error ;
128	  }
129	  fprintf( Log, "\n#I Matrix assembly successful." ) ;
130	  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
131	  T0.Stop() ;
132	  T0.Continue() ;
133	  fprintf( Log, "\n\n#I Computing the LR factorisation ..." ) ;
134	  error = A.Solve( x, f ) ;
135	  fprintf( Log, "\n#I Factorisation complete." ) ;
136	  fprintf( Log, "\n#I Linear BEM equations solved." ) ;
137	  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
138	  T0.Stop() ;
139	  T0.Continue() ;
140	  fprintf( Log, "\n\n#I Recovering volume data ..." ) ;
141	  Opts -> QueryOption( Opt, MESH ) ;
142	  const double width = Opt ;
143	  fprintf( Log, "\n#I -- Mesh width: %g", width ) ;
144	  AreaData Area( width, width ) ;
145	  error = M0.ComputeAreaData( Area, x ) ;
146	  fprintf( Log, "\n#I Volume data reconstructed." ) ;
147	  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
```

</details>

<details>
<summary>Read (20:45:48): /Users/thorsten/git/HBem/CMakeLists.txt</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/CMakeLists.txt"
}
```

Ergebnis:

```text
1	
2	CMAKE_MINIMUM_REQUIRED( VERSION 3.15.0 )
3	
4	PROJECT( HBem C CXX )
5	
6	# Locate the threading libraries to link the HBem solver against ...
7	
8	FIND_PACKAGE( "Threads" )
9	
10	# Locate any third party libraries required to build the solver:
11	
12	FIND_PACKAGE( "Umfpack" )
13	
14	# The following switch turns the automated unit tests on or off. To
15	# disable the compilation of test code simply remove the line below.
16	
17	ENABLE_TESTING()
18	
19	# Add contributions by third parties used by the HBem solver here:
20	
21	ADD_SUBDIRECTORY( "libs" )
22	
23	# Define the folders containing the source code of the HBem solver:
24	
25	ADD_SUBDIRECTORY( "solver" )
26	
27	# The folder below contains shared objects that implement a mechanism
28	# to enforce arbitrary boundary conditions:
29	
30	ADD_SUBDIRECTORY( "plugins" )
31	
```

</details>

<details>
<summary>Read (20:45:48): /Users/thorsten/git/HBem/solver/src/CMakeLists.txt</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/src/CMakeLists.txt"
}
```

Ergebnis:

```text
1	
2	SET( SRCFILES "domaindata.cpp" "openfile.cpp" "dlfcn.cpp"
3	              "bemplugin.cpp" "vector.cpp" "areadata.cpp"
4	              "meshdata.cpp" "matrix.cpp" "pointdata.cpp" )
5	
6	# Create the target for the build system ...
7	
8	ADD_EXECUTABLE( ${SOLVER} "hbem.cpp" )
9	
10	ADD_LIBRARY( "${LIBNAME}" OBJECT ${SRCFILES} )
11	
12	TARGET_LINK_LIBRARIES( ${SOLVER} ${LIBNAME} )
13	TARGET_LINK_LIBRARIES( ${SOLVER} ${UMFPACK_LIBRARY} )
14	TARGET_LINK_LIBRARIES( ${SOLVER} CmdLine::CmdLine )
15	
16	
17	ADD_LIBRARY( ${LIBNAME}::${LIBNAME} ALIAS ${LIBNAME} )
18	
19	
20	TARGET_INCLUDE_DIRECTORIES(
21	  ${LIBNAME}
22	  PUBLIC
23	    $<BUILD_INTERFACE:${CMAKE_BINARY_DIR}>/include
24	    $<BUILD_INTERFACE:${CMAKE_SOURCE_DIR}>
25	    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/../include>
26	)
27	
```

</details>

<details>
<summary>Read (20:45:49): /Users/thorsten/git/HBem/solver/include/defines.h</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/include/defines.h",
  "offset": 44,
  "limit": 8
}
```

Ergebnis:

```text
44	#define HBEM_COLLOCATION_MATRIX_BROKEN 1390
45	#define HBEM_INSUFFICIENT_AREADATA 1400
46	#define HBEM_UNKNOWN_OUTPUT_FORMAT 1410
47	#define HBEM_NO_DOMAIN_DATA_READ 1420
48	#define HBEM_NO_INPUT_FILES_SPECIFIED 1430
49	#define HBEM_MULTIPLE_EXTERIOR_DOMAINS 1440
50	
51	
```

</details>


**Claude (20:45:52):**

Im Repo liegt ein neuer Ordner `ref/`, der nicht von mir stammt. Ich schaue nur kurz hinein, falls er für die Umsetzung gedacht ist, und fange parallel mit dem Umbau an.

<details>
<summary>Bash (20:45:53): cd /Users/thorsten/git/HBem; find ref | head -40; du -sh ref; ls -la ref</summary>

```sh
cd /Users/thorsten/git/HBem; find ref | head -40; du -sh ref; ls -la ref
```

Ergebnis:

```text
ref
ref/03.plt
4.0K	ref
total 8
drwxr-xr-x   3 thorsten  staff   96 Dec 25 20:40 .
drwxr-xr-x@ 16 thorsten  staff  512 Dec 25 20:44 ..
-rw-r--r--@  1 thorsten  staff  219 Dec 25 20:40 03.plt
```

</details>

<details>
<summary>Write (20:45:56): /Users/thorsten/git/HBem/solver/include/parallel.h</summary>

Datei: `/Users/thorsten/git/HBem/solver/include/parallel.h`

```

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
```

Ergebnis:

```text
File created successfully at: /Users/thorsten/git/HBem/solver/include/parallel.h (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Write (20:45:58): /Users/thorsten/git/HBem/solver/include/matrix.h</summary>

Datei: `/Users/thorsten/git/HBem/solver/include/matrix.h`

```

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

  } ;

}

#endif // __HBEM_MATRIX_H
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/include/matrix.h has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Write (20:46:04): /Users/thorsten/git/HBem/solver/src/matrix.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/matrix.cpp`

```

#include <stdlib.h>
#include <vector>

#include "defines.h"
#include "vector.h"
#include "matrix.h"

using namespace HBEM ;



// LAPACK: Solve a dense system of linear equations by LR factorisation

extern "C" void dgesv_( const int *n, const int *nrhs, double *a,
                        const int *lda, int *ipiv, double *b,
                        const int *ldb, int *info ) ;



Matrix::Matrix( void ) :

  Ax( NULL ) ,
  cols( 0 ) {}



Matrix::~Matrix( void ) { free( Ax ) ; }



Matrix::Matrix( uint64_t size ) : Ax( NULL ), cols( 0 )
{
  Resize( size ) ;
}



int Matrix::Resize( uint64_t size )
{
  free( Ax ) ;
  Ax = NULL ;
  cols = 0 ;
  if ( size > 0 )
  {
    Ax = (double*) calloc( size * size, sizeof( double ) ) ;
    if ( Ax == NULL )  return HBEM_MATRIX_RESIZING_FAILED ;
    cols = size ;
  }
  return 0 ;
}



double& Matrix::operator()( uint64_t row, uint64_t col )
{
  return Ax[ col * cols + row ] ;
}



int Matrix::Solve( Vector &x, const Vector &f )
{
  if ( f.size != cols )  return HBEM_MATRIX_VECTOR_MISMATCH ;
  if ( cols > 0 )
  {
    x.Resize( cols ) ;
    for ( uint64_t i = 0 ; i < cols ; i ++ )  x.f[ i ] = f.f[ i ] ;
    std::vector< int > Pivot( cols ) ;
    const int n = cols ;
    const int nrhs = 1 ;
    int info = 0 ;
    dgesv_( &n, &nrhs, Ax, &n, Pivot.data(), x.f, &n, &info ) ;
    return info ? HBEM_SINGULAR_MATRIX : 0 ;
  }
  return HBEM_UNDEFINED_MATRIX ;
}
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/matrix.cpp has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Edit (20:46:05): /Users/thorsten/git/HBem/solver/include/defines.h</summary>

Datei: `/Users/thorsten/git/HBem/solver/include/defines.h`

Alt:

```
#define HBEM_MULTIPLE_EXTERIOR_DOMAINS 1440
```

Neu:

```
#define HBEM_MULTIPLE_EXTERIOR_DOMAINS 1440
#define HBEM_SINGULAR_MATRIX 1450
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/include/defines.h has been updated successfully.
```

</details>

<details>
<summary>Edit (20:46:06): /Users/thorsten/git/HBem/solver/include/meshdata.h</summary>

Datei: `/Users/thorsten/git/HBem/solver/include/meshdata.h`

Alt:

```
   int Assemble( HBEM::Matrix &A, HBEM::Vector &f ) const ;
```

Neu:

```
   int Assemble( HBEM::Matrix &A, HBEM::Vector &f ) const ;
   void Expand( HBEM::Vector &x, const HBEM::Vector &y ) const ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/include/meshdata.h has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Edit (20:46:08): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/hbem.cpp`

Alt:

```
  Vector x, f ;
  error = M0.Assemble( A, f ) ;
  if ( error > 0 )
  {
    fprintf( Log, "\n#E Memory allocation problems -- Aborting." ) ;
```

Neu:

```
  Vector x, y, f ;
  error = M0.Assemble( A, f ) ;
  if ( error > 0 )
  {
    if ( error == HBEM_COLLOCATION_MATRIX_BROKEN )
      fprintf( Log, "\n#E Boundary conditions inconsistent -- Aborting." ) ;
    else
      fprintf( Log, "\n#E Memory allocation problems -- Aborting." ) ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/hbem.cpp has been updated successfully.
```

</details>

<details>
<summary>Edit (20:46:10): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/hbem.cpp`

Alt:

```
  error = A.Solve( x, f ) ;
  fprintf( Log, "\n#I Factorisation complete." ) ;
```

Neu:

```
  error = A.Solve( y, f ) ;
  if ( error > 0 )
  {
    fprintf( Log, "\n#E Linear BEM equations unsolvable -- Aborting." ) ;
    if ( Out )  fclose( Out ) ;
    return error ;
  }
  M0.Expand( x, y ) ;
  fprintf( Log, "\n#I Factorisation complete." ) ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/hbem.cpp has been updated successfully.

You may not have seen this part of the file. Its first lines and the lines around your edit:
1	
2	#include <stdlib.h>
3	#include <memory>
...
134	  T0.Stop() ;
135	  T0.Continue() ;
136	  fprintf( Log, "\n\n#I Computing the LR factorisation ..." ) ;
[your edit]
145	  fprintf( Log, "\n#I Factorisation complete." ) ;
146	  fprintf( Log, "\n#I Linear BEM equations solved." ) ;
147	  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
```

</details>

<details>
<summary>Edit (20:46:13): /Users/thorsten/git/HBem/CMakeLists.txt</summary>

Datei: `/Users/thorsten/git/HBem/CMakeLists.txt`

Alt:

```
# Locate the threading libraries to link the HBem solver against ...

FIND_PACKAGE( "Threads" )

# Locate any third party libraries required to build the solver:

FIND_PACKAGE( "Umfpack" )
```

Neu:

```
# Create an optimised build unless some other build type is requested:

IF( NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES )
  SET( CMAKE_BUILD_TYPE "Release" CACHE STRING "Build type" FORCE )
ENDIF()

# Locate the threading libraries to link the HBem solver against ...

FIND_PACKAGE( Threads REQUIRED )

# Locate any third party libraries required to build the solver. LAPACK is
# provided by the Accelerate framework on macOS & by e.g. OpenBLAS on other
# platforms:

FIND_PACKAGE( LAPACK REQUIRED )
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/CMakeLists.txt has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Edit (20:46:15): /Users/thorsten/git/HBem/solver/src/CMakeLists.txt</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/CMakeLists.txt`

Alt:

```
TARGET_LINK_LIBRARIES( ${SOLVER} ${LIBNAME} )
TARGET_LINK_LIBRARIES( ${SOLVER} ${UMFPACK_LIBRARY} )
```

Neu:

```
TARGET_LINK_LIBRARIES( ${LIBNAME} ${LAPACK_LIBRARIES} )
TARGET_LINK_LIBRARIES( ${LIBNAME} Threads::Threads )

TARGET_LINK_LIBRARIES( ${SOLVER} ${LIBNAME} )
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/CMakeLists.txt has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Bash (20:46:20): Remove the UMFPACK link lines from five test build files</summary>

```sh
cat /Users/thorsten/git/HBem/ref/03.plt; cd /Users/thorsten/git/HBem; perl -ni -e 'print unless /TARGET_LINK_LIBRARIES\( \$\{TEST_BIN\} \$\{UMFPACK_LIBRARY\} \)/' solver/tests/00{1,2,3,4}/CMakeLists.txt plugins/tests/001/CMakeLists.txt; git diff --stat -- solver/tests plugins; grep -rn UMFPACK --include=CMakeLists.txt CMakeLists.txt solver plugins
```

Ergebnis:

```text
set xrange [-4.5:4.5]
set yrange [-4.5:4.5]
unset surface
set contour base
set cntrparam levels increment -15, 0.75, 15
set table 'cntrlines.dat'
unset key
splot 'result.dat'
unset table
plot 'cntrlines.dat' with lines
 plugins/tests/001/CMakeLists.txt | 1 -
 solver/tests/001/CMakeLists.txt  | 1 -
 solver/tests/002/CMakeLists.txt  | 1 -
 solver/tests/003/CMakeLists.txt  | 1 -
 solver/tests/004/CMakeLists.txt  | 1 -
 5 files changed, 5 deletions(-)
```

</details>

<details>
<summary>Edit (20:46:22): /Users/thorsten/git/HBem/solver/src/meshdata.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/meshdata.cpp`

Alt:

```
#include "meshdata.h"

using namespace HBEM ;
using namespace std ;




static double SL( const Point2D q, const PointData &p )
{
  constexpr double S0 = 0.5 / M_PI ;
```

Neu:

```
#include "meshdata.h"
#include "parallel.h"

using namespace HBEM ;
using namespace std ;



// Compute the single layer potential "sl" & the double layer potential
// "dl" generated by the panel "p" at the position "q":

static void Kernel( const Point2D &q, const PointData &p,
                    double &sl, double &dl )
{
  constexpr double D0 = 0.5 / M_PI ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/meshdata.cpp has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Edit (20:46:24): /Users/thorsten/git/HBem/solver/src/meshdata.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/meshdata.cpp`

Alt:

```
  return S0 * ( delta * ( a1 - a2 ) + l1 - l2 ) ;
}



static double DL( const Point2D q, const PointData &p )
{
  constexpr double D0 = 0.5 / M_PI ;
  const double dx = q.x - p.midpoint.x ;
  const double dy = q.y - p.midpoint.y ;
  const double delta = dx * p.normal.x + dy * p.normal.y ;
  const double s0 = - dx * p.normal.y + dy * p.normal.x ;
  const double h = 0.5 * p.panelsize ;
  const double a1 = atan2( delta, s0 + h ) ;
  const double a2 = atan2( delta, s0 - h ) ;
  return D0 * ( a2 - a1 ) ;
}
```

Neu:

```
  sl = D0 * ( delta * ( a1 - a2 ) + l1 - l2 ) ;
  dl = D0 * ( a2 - a1 ) ;
}
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/meshdata.cpp has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Edit (20:46:42): /Users/thorsten/git/HBem/solver/src/meshdata.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/meshdata.cpp`

Alt:

```
int MeshData::Assemble( Matrix &A, Vector &f ) const
{
  const uint32_t ntotal = 2 * Panel.size() ;
  A.Resize( ntotal ) ;
  f.Resize( ntotal ) ;
  uint32_t nc = 0 ;
  for ( const auto &P : Panel )
  {
    for ( const auto &Q : Panel )
    {
      if ( P.domain == Q.domain )
      {
        A( nc, Q.index ) = DL( P.midpoint, Q ) ;
        A( nc, Q.index + 1 ) = - SL( P.midpoint, Q ) ;
      }
    }
    if ( P.index < P.match )      // Don't visit interface
    {                             // panels twice ...
      nc ++ ;
      A( nc, P.index ) = 1.0 ;
      A( nc, P.match ) = -1.0 ;
      nc ++ ;
      A( nc, P.index + 1 ) = P.epsilon ;
      A( nc, P.match + 1 ) = P.epsilon_m ;
    }
    else if ( P.valid_bc )        // TODO: problem treatment?
    {
      nc ++ ;
      A( nc, P.index ) = P.c0 ;
      A( nc, P.index + 1 ) = P.c1 ;
      f( nc ) = P.cr ;
    }
    nc ++ ;
  }
  int state = A.Compress( FLT_EPSILON ) ;
  return nc == ntotal ? state : HBEM_COLLOCATION_MATRIX_BROKEN ;
}
```

Neu:

```
// The potential u & its normal derivative q must satisfy the following
// equation at the midpoint of each panel:
//
//    SUM( DL * u - SL * q ) = 0
//
// The boundary conditions & the conditions imposed at the interface of two
// domains are used to eliminate one of the two unknowns of each panel. The
// remaining unknowns are assigned to the columns of the matrix as follows:
//
//    Boundary:   q if |c0| >= |c1|, else u
//    Interface:  u for the panel with the lower index, while the normal
//                derivative q of this very panel is stored in the column
//                which belongs to the matching panel of the other domain
//
// The method "Expand" recovers the full set of unknowns.

int MeshData::Assemble( Matrix &A, Vector &f ) const
{
  const size_t N = Panel.size() ;
  for ( size_t n = 0 ; n < N ; n ++ )     // Make sure that the number of
  {                                       // conditions & unknowns match
    const PointData &P = Panel[ n ] ;
    if ( P.index != 2 * n )  return HBEM_COLLOCATION_MATRIX_BROKEN ;
    if ( P.interface )
    {
      const size_t m = P.match / 2 ;
      if ( m >= N || Panel[ m ].match != P.index || P.epsilon == 0.0 )
        return HBEM_COLLOCATION_MATRIX_BROKEN ;
      if ( P.match < P.index && P.valid_bc )  // TODO: problem treatment?
        return HBEM_COLLOCATION_MATRIX_BROKEN ;
    }
    else if ( !P.valid_bc || ( P.c0 == 0.0 && P.c1 == 0.0 ) )
      return HBEM_COLLOCATION_MATRIX_BROKEN ;
  }
  const int state = A.Resize( N ) ;
  if ( state )  return state ;
  f.Resize( N ) ;

  // Each panel merely modifies columns of its own, but all of them contribute
  // to the right hand side. The number of partial sums is fixed to ensure that
  // the result does not depend on the number of processor cores.

  constexpr size_t Blocks = 64 ;
  const size_t Width = ( N + Blocks - 1 ) / Blocks ;
  vector< vector< double > > Sum( Blocks, vector< double >( N, 0.0 ) ) ;
  ParallelFor( Blocks, [ & ]( size_t b )
  {
    double sl, dl ;
    const size_t Last = min( N, ( b + 1 ) * Width ) ;
    for ( size_t n = b * Width ; n < Last ; n ++ )
    {
      const PointData &Q = Panel[ n ] ;
      double *An = &A( 0, n ) ;
      if ( Q.interface )
      {
        if ( Q.match < Q.index )  continue ;  // Don't visit interface
        const size_t m = Q.match / 2 ;        // panels twice ...
        const PointData &R = Panel[ m ] ;
        const double ratio = Q.epsilon / R.epsilon ;
        double *Am = &A( 0, m ) ;
        for ( size_t i = 0 ; i < N ; i ++ )
        {
          const PointData &P = Panel[ i ] ;
          if ( P.domain == Q.domain )
          {
            Kernel( P.midpoint, Q, sl, dl ) ;
            An[ i ] += dl ;
            Am[ i ] -= sl ;
          }
          if ( P.domain == R.domain )
          {
            Kernel( P.midpoint, R, sl, dl ) ;
            An[ i ] += dl ;
            Am[ i ] += sl * ratio ;
          }
        }
      }
      else
      {
        const bool Dirichlet = fabs( Q.c0 ) >= fabs( Q.c1 ) ;
        const double c = Dirichlet ? Q.c1 / Q.c0 : Q.c0 / Q.c1 ;
        const double r = Dirichlet ? Q.cr / Q.c0 : Q.cr / Q.c1 ;
        for ( size_t i = 0 ; i < N ; i ++ )
        {
          const PointData &P = Panel[ i ] ;
          if ( P.domain != Q.domain )  continue ;
          Kernel( P.midpoint, Q, sl, dl ) ;
          An[ i ] = Dirichlet ? - sl - dl * c : dl + sl * c ;
          Sum[ b ][ i ] += Dirichlet ? - dl * r : sl * r ;
        }
      }
    }
  } ) ;
  for ( const auto &S : Sum )
    for ( size_t i = 0 ; i < N ; i ++ )  f( i ) += S[ i ] ;
  return 0 ;
}



// Recover both unknowns for each panel from the solution of the linear
// system: The potential is stored at the index of the panel, its normal
// derivative follows immediately.

void MeshData::Expand( Vector &x, const Vector &y ) const
{
  x.Resize( 2 * Panel.size() ) ;
  for ( const auto &P : Panel )
  {
    double u, q ;
    const double yn = y( P.index / 2 ) ;
    if ( P.interface )
    {
      const double ym = y( P.match / 2 ) ;
      const bool First = P.index < P.match ;
      u = First ? yn : ym ;
      q = First ? ym : - yn * P.epsilon_m / P.epsilon ;
    }
    else if ( fabs( P.c0 ) >= fabs( P.c1 ) )
    {
      q = yn ;
      u = ( P.cr - P.c1 * q ) / P.c0 ;
    }
    else
    {
      u = yn ;
      q = ( P.cr - P.c0 * u ) / P.c1 ;
    }
    x( P.index ) = u ;
    x( P.index + 1 ) = q ;
  }
}
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/meshdata.cpp has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Edit (20:46:44): /Users/thorsten/git/HBem/solver/src/meshdata.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/meshdata.cpp`

Alt:

```
  vector< Position > Location ;
  double xc = A0.xa ;
  for ( uint32_t k = 0 ; k < A0.columns ; k ++ )
  {
    double yc = A0.ya ;
```

Neu:

```
  vector< double > Column( A0.columns, A0.xa ) ;
  for ( uint32_t k = 1 ; k < A0.columns ; k ++ )
    Column[ k ] = Column[ k - 1 ] + A0.dx ;
  ParallelFor( A0.columns, [ & ]( size_t k )
  {
    vector< Position > Location ;
    const double xc = Column[ k ] ;
    double yc = A0.ya ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/meshdata.cpp has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Edit (20:46:45): /Users/thorsten/git/HBem/solver/src/meshdata.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/meshdata.cpp`

Alt:

```
            a -= DL( p0, Q ) * x( Q.index ) ;
            a += SL( p0, Q ) * x( Q.index + 1 ) ;
```

Neu:

```
            double sl, dl ;
            Kernel( p0, Q, sl, dl ) ;
            a -= dl * x( Q.index ) ;
            a += sl * x( Q.index + 1 ) ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/meshdata.cpp has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Edit (20:46:46): /Users/thorsten/git/HBem/solver/src/meshdata.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/meshdata.cpp`

Alt:

```
      yc += A0.dy ;
    }
    xc += A0.dx ;
  }
  return 0 ;
```

Neu:

```
      yc += A0.dy ;
    }
  } ) ;
  return 0 ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/meshdata.cpp has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>


**Claude (20:46:51):**

Jetzt bauen, und zwar parallel: im normalen Build-Ordner, frisch ganz ohne Sonderflags (ob der Standard-Weg nun einfach funktioniert) und je eine Variante mit Address- und Thread-Sanitizer.

<details>
<summary>Bash (20:46:54): Build normal, clean and sanitizer variants in parallel</summary>

```sh
cd /Users/thorsten/git/HBem; S=/private/tmp/claude-501/s/741670467803/scratchpad; F=$S/neu; rm -rf $F; mkdir -p $F
b() { n=$1; shift; ( cmake -S . -B $1 "${@:2}" > $F/$n.cfg 2>&1 && cmake --build $1 -j6 -- -k > $F/$n.log 2>&1; echo "$n build exit $?"; grep -E 'error|warning: ' $F/$n.log | grep -v nonportable | head -10 ); }
b normal OUT & b frisch $F/frisch & b asan $F/asan -DCMAKE_BUILD_TYPE=RelWithDebInfo -DCMAKE_CXX_FLAGS="-fsanitize=address,undefined" & b tsan $F/tsan -DCMAKE_BUILD_TYPE=RelWithDebInfo -DCMAKE_CXX_FLAGS="-fsanitize=thread" & wait
grep -E 'CMAKE_BUILD_TYPE:' $F/frisch/CMakeCache.txt; grep -iE 'lapack|threads|warning' $F/frisch.cfg; otool -L $F/frisch/solver/src/hbem | tail -n +2; git status --short
```

Weitere Parameter: `{"timeout": 240000}`

Ergebnis:

```text
normal build exit 0
frisch build exit 0
tsan build exit 0
asan build exit 0
CMAKE_BUILD_TYPE:STRING=Release
-- Found Threads: TRUE
-- Found LAPACK: /Library/Developer/CommandLineTools/SDKs/MacOSX.sdk/System/Library/Frameworks/Accelerate.framework;-lm;-ldl
	/System/Library/Frameworks/Accelerate.framework/Versions/A/Accelerate (compatibility version 1.0.0, current version 4.0.0)
	/usr/lib/libSystem.B.dylib (compatibility version 1.0.0, current version 1359.40.3)
	/usr/lib/libc++.1.dylib (compatibility version 1.0.0, current version 2200.32.0)
 M CMakeLists.txt
 M plugins/tests/001/CMakeLists.txt
 M solver/include/defines.h
 M solver/include/matrix.h
 M solver/include/meshdata.h
 M solver/src/CMakeLists.txt
 M solver/src/hbem.cpp
 M solver/src/matrix.cpp
 M solver/src/meshdata.cpp
 M solver/tests/001/CMakeLists.txt
 M solver/tests/002/CMakeLists.txt
 M solver/tests/003/CMakeLists.txt
 M solver/tests/004/CMakeLists.txt
?? .DS_Store
?? optimize.md
?? ref/
?? solver/include/parallel.h
```

</details>

<details>
<summary>Bash (20:47:19): Run tests, old/new comparisons and sanitizer checks</summary>

```sh
cd /Users/thorsten/git/HBem; R=$PWD; S=/private/tmp/claude-501/s/741670467803/scratchpad; F=$S/neu; T=$F/t; mkdir -p $T; I=$R/solver/tests/001/input; ALT=$S/ref/hbem_alt; NEU=$R/OUT/solver/src/hbem; EX=$S/perf/thr/hbem
al() { perl -e 'alarm 50; exec @ARGV or die' "$@"; }
sed -E 's/^1 1 0 \+15\.0.*/1 1 0.5 15.0/; s/^3 0 1 +0\.0.*/3 0.2 1 2.0/; s/^5 1 0 -15\.0.*/5 -0.7 1.1 -15.0/' $I/03.bem > $T/robin.bem; grep -A3 materials $T/robin.bem
sed -E 's/^1 1 0 \+15\.0.*/1 0 1 1.0/; s/^5 1 0 -15\.0.*/5 0 1 -1.0/' $I/03.bem > $T/neumann.bem
cp $I/0?.bem $T/; cp $R/solver/tests/003/input/01.bem $T/konflikt.bem
d() { paste <(grep -v '^#' $1) <(grep -v '^#' $2) | awk 'NF==6{if(($3~/nan/)!=($6~/nan/)){b++;next} if($3~/nan/)next; e=$3-$6;if(e<0)e=-e;if(e>m)m=e;a=$3<0?-$3:$3;if(a>g)g=a;n++}END{printf "max Diff %.2g (Werte bis %.4g, %d Punkte, NaN-Abw. %d)\n",m,g,n,b+0}'; }
( cd OUT && ctest -j4 --timeout 50 > $T/ctest.log 2>&1 ) &
( cd $F/asan && ASAN_OPTIONS=detect_leaks=0 ctest -j3 --timeout 50 > $T/ctest_asan.log 2>&1 ) &
for t in 002 004; do ( cd $T; al $R/OUT/solver/tests/$t/hbem-$t > /dev/null 2>&1; echo "Testprogramm $t exit $?" > a$t.res ) & done
for n in 01 02 03 04 robin; do ( cd $T; al $ALT -i $n.bem -p 0.1 -w 0.25 -u -m $S/ref/modules -o alt_$n.dat > alt_$n.log 2>&1; HBEM_THR=0 al $EX -i $n.bem -p 0.1 -w 0.25 -u -m $S/ref/modules -o ex_$n.dat > ex_$n.log 2>&1; al $NEU -i $n.bem -p 0.1 -w 0.25 -u -m $R/OUT/modules -o neu_$n.dat > neu_$n.log 2>&1; echo "$n exit $? | alt/neu: $(d alt_$n.dat neu_$n.dat) | exakt/neu: $(d ex_$n.dat neu_$n.dat)" > b$n.res ) & done
wait
for n in konflikt neumann; do for v in ALT NEU; do ( cd $T; al ${(P)v} -i $n.bem -p 0.1 -w 0.25 -u -m $S/ref/modules -o f_$v$n.dat > f_$v$n.log 2>&1; echo "$n $v exit $? $(grep '#E' f_$v$n.log) $(awk '!/^#/&&NF==3{a=$3<0?-$3:$3;if(a>g)g=a}END{print "max|u|=" g}' f_$v$n.dat 2>/dev/null)" > c$n$v.res ) & done; done
for v in asan tsan; do for n in 01 03 04 robin konflikt; do ( cd $T; ASAN_OPTIONS=alloc_dealloc_mismatch=1:detect_leaks=0:halt_on_error=0 al $F/$v/solver/src/hbem -i $n.bem -p 0.3 -w 0.5 -u -m $F/$v/modules -o s_$v$n.dat > s_$v$n.log 2>&1; echo "$v $n exit $? $(grep -E 'ERROR: Addr|runtime error|WARNING: Thread' s_$v$n.log | sort | uniq -c | head -3)" > d$v$n.res ) & done; wait; done
wait; grep -hE 'tests passed|Failed' $T/ctest.log $T/ctest_asan.log; cat $T/*.res
```

Weitere Parameter: `{"timeout": 300000}`

Ergebnis:

```text
.materials:
1 1 0.5 15.0
3 0.2 1 2.0
5 -0.7 1.1 -15.0
100% tests passed out of 15
100% tests passed out of 15
Testprogramm 002 exit 0
Testprogramm 004 exit 0
01 exit 0 | alt/neu: max Diff 1e-11 (Werte bis 89.59, 900 Punkte, NaN-Abw. 0) | exakt/neu: max Diff 1e-11 (Werte bis 89.59, 900 Punkte, NaN-Abw. 0)
02 exit 0 | alt/neu: max Diff 1e-12 (Werte bis 15.98, 1156 Punkte, NaN-Abw. 0) | exakt/neu: max Diff 1e-12 (Werte bis 15.98, 1156 Punkte, NaN-Abw. 0)
03 exit 0 | alt/neu: max Diff 1e-12 (Werte bis 15.03, 1444 Punkte, NaN-Abw. 0) | exakt/neu: max Diff 1e-12 (Werte bis 15.03, 1444 Punkte, NaN-Abw. 0)
04 exit 0 | alt/neu: max Diff 1e-11 (Werte bis 42.76, 1444 Punkte, NaN-Abw. 0) | exakt/neu: max Diff 1e-11 (Werte bis 42.76, 1444 Punkte, NaN-Abw. 0)
robin exit 0 | alt/neu: max Diff 1e-11 (Werte bis 34.61, 1444 Punkte, NaN-Abw. 0) | exakt/neu: max Diff 1e-11 (Werte bis 34.61, 1444 Punkte, NaN-Abw. 0)
konflikt ALT exit 139  
konflikt NEU exit 110 #E Boundary conditions inconsistent -- Aborting. 
neumann ALT exit 0  max|u|=+3.466650327261e+00
neumann NEU exit 0  max|u|=8.56723
asan 01 exit 0    1 /Users/thorsten/git/HBem/solver/src/meshdata.cpp:376:40: runtime error: nan is outside the range of representable values of type 'unsigned int'
asan 03 exit 0    1 /Users/thorsten/git/HBem/solver/src/meshdata.cpp:376:40: runtime error: nan is outside the range of representable values of type 'unsigned int'
asan 04 exit 0 
asan konflikt exit 110 
asan robin exit 0    1 #I Elapse/Users/thorsten/git/HBem/solver/src/meshdata.cpp:376:40: runtime error: nan is outside the range of representable values of type 'unsigned int'
tsan 01 exit 0 
tsan 03 exit 0 
tsan 04 exit 0 
tsan konflikt exit 110 
tsan robin exit 0
```

</details>

<details>
<summary>Bash (20:47:38): Time old and new solver one after another</summary>

```sh
cd /Users/thorsten/git/HBem; R=$PWD; S=/private/tmp/claude-501/s/741670467803/scratchpad; T=$S/neu/t; I=$R/solver/tests/001/input/03.bem; cd $T
run() { n=$1; bin=$2; shift 2; /usr/bin/time -l perl -e 'alarm 50; exec @ARGV' $bin -i $I "$@" -o z_$n.dat > z_$n.log 2> z_$n.time; e=$?; echo "$n exit $e | $(grep 'Elapsed time' z_$n.log | grep -oE '[0-9]+ ms' | sed -n '3,5p' | tr '\n' ' ')| gesamt $(awk '/real/{print $1}' z_$n.time) s | $(awk '/maximum resident/{printf "%.0f MB",$1/1048576}' z_$n.time)"; }
d() { paste <(grep -v '^#' $1) <(grep -v '^#' $2) | awk 'NF==6&&$3!~/nan/{e=$3-$6;if(e<0)e=-e;if(e>m)m=e;n++}END{printf "max Diff %.3g (%d Punkte)\n",m,n}'; }
echo "Matrix LU Flaeche"; run alt $S/ref/hbem_alt
for i in 1 2 3; do run neu$i $R/OUT/solver/src/hbem; done
run neu_p03 $R/OUT/solver/src/hbem -p 0.03; run fein $R/OUT/solver/src/hbem -p 0.005
cmp z_neu1.dat z_neu2.dat && cmp z_neu1.dat z_neu3.dat && echo "3 Laeufe bytegleich"
echo -n "neu / exaktes altes System: "; d z_neu1.dat $S/perf/t0_01.dat; echo -n "neu / alt mit Schwelle:     "; d z_neu1.dat z_alt.dat
echo -n "neumann alt-neu Spanne: "; paste <(grep -v '^#' f_ALTneumann.dat) <(grep -v '^#' f_NEUneumann.dat) | awk 'NF==6&&$3!~/nan/{e=$3-$6;if(!n++||e<a)a=e;if(n==1||e>b)b=e}END{print a, b}'
cd $R; git diff --check; git diff solver/src/hbem.cpp solver/src/CMakeLists.txt CMakeLists.txt; grep -n 'gesamt\|noch nichts' optimize.md; shasum optimize.md; sed -n 1,30p optimize.md
```

Weitere Parameter: `{"timeout": 200000}`

Ergebnis:

```text
Matrix LU Flaeche
alt exit 0 | 890 ms 3294 ms 3443 ms | gesamt 7.69 s | 6255 MB
neu1 exit 0 | 45 ms 684 ms 198 ms | gesamt 0.95 s | 373 MB
neu2 exit 0 | 44 ms 680 ms 195 ms | gesamt 0.94 s | 372 MB
neu3 exit 0 | 44 ms 682 ms 195 ms | gesamt 0.94 s | 372 MB
neu_p03 exit 0 | 5 ms 32 ms 66 ms | gesamt 0.12 s | 48 MB
fein exit 0 | 175 ms 5201 ms 388 ms | gesamt 5.79 s | 1435 MB
3 Laeufe bytegleich
neu / exaktes altes System: max Diff 1e-11 (33124 Punkte)
neu / alt mit Schwelle:     max Diff 0.000324 (33124 Punkte)
neumann alt-neu Spanne: 5.16952 5.16952
diff --git a/CMakeLists.txt b/CMakeLists.txt
index 2cb70b7..363dfce 100644
--- a/CMakeLists.txt
+++ b/CMakeLists.txt
@@ -3,13 +3,21 @@ CMAKE_MINIMUM_REQUIRED( VERSION 3.15.0 )
 
 PROJECT( HBem C CXX )
 
+# Create an optimised build unless some other build type is requested:
+
+IF( NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES )
+  SET( CMAKE_BUILD_TYPE "Release" CACHE STRING "Build type" FORCE )
+ENDIF()
+
 # Locate the threading libraries to link the HBem solver against ...
 
-FIND_PACKAGE( "Threads" )
+FIND_PACKAGE( Threads REQUIRED )
 
-# Locate any third party libraries required to build the solver:
+# Locate any third party libraries required to build the solver. LAPACK is
+# provided by the Accelerate framework on macOS & by e.g. OpenBLAS on other
+# platforms:
 
-FIND_PACKAGE( "Umfpack" )
+FIND_PACKAGE( LAPACK REQUIRED )
 
 # The following switch turns the automated unit tests on or off. To
 # disable the compilation of test code simply remove the line below.
diff --git a/solver/src/CMakeLists.txt b/solver/src/CMakeLists.txt
index 48c5d17..b9db868 100644
--- a/solver/src/CMakeLists.txt
+++ b/solver/src/CMakeLists.txt
@@ -9,8 +9,10 @@ ADD_EXECUTABLE( ${SOLVER} "hbem.cpp" )
 
 ADD_LIBRARY( "${LIBNAME}" OBJECT ${SRCFILES} )
 
+TARGET_LINK_LIBRARIES( ${LIBNAME} ${LAPACK_LIBRARIES} )
+TARGET_LINK_LIBRARIES( ${LIBNAME} Threads::Threads )
+
 TARGET_LINK_LIBRARIES( ${SOLVER} ${LIBNAME} )
-TARGET_LINK_LIBRARIES( ${SOLVER} ${UMFPACK_LIBRARY} )
 TARGET_LINK_LIBRARIES( ${SOLVER} CmdLine::CmdLine )
 
 
diff --git a/solver/src/hbem.cpp b/solver/src/hbem.cpp
index 67c4587..fd52c61 100644
--- a/solver/src/hbem.cpp
+++ b/solver/src/hbem.cpp
@@ -118,11 +118,14 @@ int main( int argc, const char *argv[] )
   T0.Continue() ;
   fprintf( Log, "\n\n#I Assembling the BEM matrix ..." ) ;
   Matrix A ;
-  Vector x, f ;
+  Vector x, y, f ;
   error = M0.Assemble( A, f ) ;
   if ( error > 0 )
   {
-    fprintf( Log, "\n#E Memory allocation problems -- Aborting." ) ;
+    if ( error == HBEM_COLLOCATION_MATRIX_BROKEN )
+      fprintf( Log, "\n#E Boundary conditions inconsistent -- Aborting." ) ;
+    else
+      fprintf( Log, "\n#E Memory allocation problems -- Aborting." ) ;
     if ( Out )  fclose( Out ) ;
     return error ;
   }
@@ -131,7 +134,14 @@ int main( int argc, const char *argv[] )
   T0.Stop() ;
   T0.Continue() ;
   fprintf( Log, "\n\n#I Computing the LR factorisation ..." ) ;
-  error = A.Solve( x, f ) ;
+  error = A.Solve( y, f ) ;
+  if ( error > 0 )
+  {
+    fprintf( Log, "\n#E Linear BEM equations unsolvable -- Aborting." ) ;
+    if ( Out )  fclose( Out ) ;
+    return error ;
+  }
+  M0.Expand( x, y ) ;
   fprintf( Log, "\n#I Factorisation complete." ) ;
   fprintf( Log, "\n#I Linear BEM equations solved." ) ;
   fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
8:Umgesetzt ist davon noch nichts. Die Zahlen stammen aus einem Prototyp außerhalb
d5920bf40f93a4d8883925f1cba4339326f0fbcb  optimize.md
# Optimierungsvorschläge für HBem

Rechenzeit und Speicher stecken fast vollständig in drei Schritten: Aufbau der
BEM-Matrix, LU-Zerlegung und Rückrechnung der Fläche. Mit den Vorschlägen unten
sinkt die Laufzeit des größten gemessenen Falls von 7,8 s auf 1,0 s und der
Speicherbedarf von 6,3 GB auf 0,4 GB.

Umgesetzt ist davon noch nichts. Die Zahlen stammen aus einem Prototyp außerhalb
des Repositorys, die Zeilenangaben beziehen sich auf Commit `42b900d`.

## Übersicht

| Nr. | Vorschlag | Wirkung | Aufwand | Ergebnisse |
|---|---|---|---|---|
| 1 | Randbedingungen vorab einsetzen | LU 5-mal so schnell, 1/17 des Speichers | hoch | gleich bis auf 1e-11 (siehe Nr. 4) |
| 2 | Matrix und Fläche parallel rechnen | Matrix 4-mal, Fläche 16-mal so schnell (mit Nr. 3) | gering | bitgleich |
| 3 | `SL` und `DL` zusammenfassen | Fläche 1,7-mal so schnell, ohne Threads | gering | bitgleich |
| 4 | Schwelle in `Compress` senken | genauer bei feinen Panels | sehr gering | ändern sich leicht |
| 5 | `Release` als Standard in CMake | Matrix gut 2-mal, Fläche 1,5-mal so schnell | sehr gering | bitgleich |

## Messwerte

Apple M4 Max (14 Kerne), Apple Clang 21, `-O3`, UMFPACK 7.14.1 mit Accelerate.
Eingabe ist `solver/tests/001/input/03.bem`.

**Standardwerte** (`-p 0.01 -w 0.05`, 6800 Panels, je ein Lauf):

| Variante | Matrix | LU | Fläche | Summe | RAM |
|---|---|---|---|---|---|
| Original | 886 ms | 3405 ms | 3471 ms | 7,8 s | 6255 MB |
```

</details>

<details>
<summary>Edit (20:48:04): /Users/thorsten/git/HBem/optimize.md</summary>

Datei: `/Users/thorsten/git/HBem/optimize.md`

Alt:

```
Umgesetzt ist davon noch nichts. Die Zahlen stammen aus einem Prototyp außerhalb
des Repositorys, die Zeilenangaben beziehen sich auf Commit `42b900d`.
```

Neu:

```
**Stand:** Alle Vorschläge und die drei Fehler unter „Vorher zu beheben“ sind
umgesetzt. LAPACK ersetzt UMFPACK, und Nr. 4 hat sich dadurch erledigt, denn
`Compress` gibt es nicht mehr. Der fertige Code braucht für die Standardwerte
0,94 s und 372 MB. Getestet ist er bisher nur unter macOS mit Apple Clang.

Der Text unten beschreibt den Zustand davor (Commit `42b900d`). Seine Zahlen
stammen aus einem Prototyp.
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/optimize.md has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Bash (20:48:05): cd /Users/thorsten/git/HBem; git status --short; git diff --stat; git branch --show-current</summary>

```sh
cd /Users/thorsten/git/HBem; git status --short; git diff --stat; git branch --show-current
```

Ergebnis:

```text
 M CMakeLists.txt
 M plugins/tests/001/CMakeLists.txt
 M solver/include/defines.h
 M solver/include/matrix.h
 M solver/include/meshdata.h
 M solver/src/CMakeLists.txt
 M solver/src/hbem.cpp
 M solver/src/matrix.cpp
 M solver/src/meshdata.cpp
 M solver/tests/001/CMakeLists.txt
 M solver/tests/002/CMakeLists.txt
 M solver/tests/003/CMakeLists.txt
 M solver/tests/004/CMakeLists.txt
?? .DS_Store
?? optimize.md
?? ref/
?? solver/include/parallel.h
 CMakeLists.txt                   |  14 ++-
 plugins/tests/001/CMakeLists.txt |   1 -
 solver/include/defines.h         |   1 +
 solver/include/matrix.h          |  18 ++--
 solver/include/meshdata.h        |   1 +
 solver/src/CMakeLists.txt        |   4 +-
 solver/src/hbem.cpp              |  16 +++-
 solver/src/matrix.cpp            | 122 ++++++-------------------
 solver/src/meshdata.cpp          | 189 ++++++++++++++++++++++++++++-----------
 solver/tests/001/CMakeLists.txt  |   1 -
 solver/tests/002/CMakeLists.txt  |   1 -
 solver/tests/003/CMakeLists.txt  |   1 -
 solver/tests/004/CMakeLists.txt  |   1 -
 13 files changed, 204 insertions(+), 166 deletions(-)
macos-build-fixes
```

</details>


**Claude (20:48:14):**

Alle Optimierungen sind eingebaut. Beispiel 03 mit Standardwerten rechnet jetzt rund 8-mal so schnell und braucht etwa ein Siebzehntel des Speichers:

| | Matrix | LU | Fläche | Gesamt | RAM |
|---|---|---|---|---|---|
| vorher | 890 ms | 3294 ms | 3443 ms | 7,7 s | 6,3 GB |
| jetzt | 44 ms | 682 ms | 195 ms | **0,94 s** | **0,37 GB** |

Auch doppelt so feine Panels (`-p 0.005`) gehen jetzt, in 5,8 s mit 1,4 GB.

## Was sich geändert hat
- **Kleineres System:** Pro Panel bleibt eine Unbekannte, gelöst wird mit LAPACK ([meshdata.cpp](solver/src/meshdata.cpp), [matrix.cpp](solver/src/matrix.cpp)).
- **Parallel:** Matrix und Fläche laufen auf allen Kernen ([parallel.h](solver/include/parallel.h)). `SL` und `DL` sind zu einer Funktion zusammengefasst.
- **`Compress` entfällt**, und damit auch die ungenaue Schwelle.
- **Build:** UMFPACK wird nicht mehr gebraucht, `Release` ist Standard. Es genügt `cmake -S . -B OUT && cmake --build OUT`, und du kannst `OUT` jetzt gefahrlos löschen.
- **Drei Fehler behoben:** das Schreiben über das Array hinaus, `realloc` auf `new[]`-Speicher und die ignorierten Löserfehler. `tests/003/input/01.bem` brachte `hbem` vorher zum Absturz, jetzt kommt eine klare Fehlermeldung.

## Geprüft
- Alle 15 Tests bestehen, auch mit Address-Sanitizer. Der Thread-Sanitizer meldet in den Solver-Läufen nichts.
- Alle vier Beispiele und ein Fall mit gemischten Randbedingungen stimmen bis auf 1e-11 mit dem alten Programm überein.
- Bei Standardwerten weicht das Ergebnis um bis zu 0,0003 vom alten ab. Das liegt an der alten Schwelle, ohne sie sind es ebenfalls 1e-11.

## Noch offen
- **Linux und Windows** sind nicht getestet. Dort muss LAPACK installiert sein, z. B. OpenBLAS. Das sollte der Autor wissen.
- **Reine Neumann-Probleme** haben keine eindeutige Lösung. Das wird wie bisher nicht erkannt.
- **Nicht angefasst:** die falsch übernommene Randbedingung bei Rändern ohne `.evaluate:`, `NAN` im Ganzzahlfeld und `WriteVisit()`. Die Randbedingung würde ich als Nächstes beheben, weil sie falsche Ergebnisse liefert.

Die Änderungen liegen uncommittet auf `macos-build-fixes`, `optimize.md` ist aktualisiert. Soll ich sie committen? Deinen Ordner `ref/` und die `.DS_Store` würde ich dabei auslassen.


---

## 9. Nutzer (20:48:17)

```text
starte das neue hbem und erzeuge eine neue Ausgabedatei: ./hbem -i 03.bem -p 0.005 > 005.log
```


**Claude (20:48:20):**

Ich schaue kurz, in welchem Ordner `hbem` und `03.bem` zusammenliegen und ob dort schon eine `result.dat` existiert, die überschrieben würde.

<details>
<summary>Bash (20:48:20): cd /Users/thorsten/git/HBem; find . -path ./.git -prune -o \( -name 'hbem' -o -name '03.bem' -o -nam</summary>

```sh
cd /Users/thorsten/git/HBem; find . -path ./.git -prune -o \( -name 'hbem' -o -name '03.bem' -o -name '*.dat' -o -name '*.log' -o -name '*.plt' \) -not -type d -print | xargs ls -la; echo; ls -la ref OUT/solver/src; git status --short | grep '??'
```

Ergebnis:

```text
-rw-r--r--  1 thorsten  staff    14038 Dec 25 20:47 ./OUT/Testing/Temporary/LastTest.log
-rw-r--r--  1 thorsten  staff       70 Dec 25 20:16 ./OUT/Testing/Temporary/LastTestsFailed.log
-rw-r--r--  1 thorsten  staff      392 Dec 25 20:36 ./OUT/build.log
-rw-r--r--  1 thorsten  staff     3943 Dec 25 20:44 ./OUT/solver/src/005.log
-rw-r--r--  1 thorsten  staff      776 Dec 25 20:26 ./OUT/solver/src/03.bem
-rw-r--r--  1 thorsten  staff   198736 Dec 25 20:41 ./OUT/solver/src/cntrlines.dat
-rwxr-xr-x  1 thorsten  staff   196424 Dec 25 20:47 ./OUT/solver/src/hbem
-rw-r--r--  1 thorsten  staff  1623328 Dec 25 20:44 ./OUT/solver/src/result.dat
-rw-r--r--  1 thorsten  staff      776 Dec 25 20:14 ./OUT/solver/tests/001/03.bem
-rw-r--r--@ 1 thorsten  staff      219 Dec 25 20:40 ./ref/03.plt
-rw-r--r--  1 thorsten  staff      776 Dec 25 20:13 ./solver/tests/001/input/03.bem

OUT/solver/src:
total 5208
drwxr-xr-x  14 thorsten  staff      448 Dec 25 20:47 .
drwxr-xr-x   9 thorsten  staff      288 Dec 25 20:46 ..
-rw-r--r--   1 thorsten  staff     3943 Dec 25 20:44 005.log
-rw-r--r--   1 thorsten  staff      418 Dec 25 20:26 01.bem
-rw-r--r--   1 thorsten  staff      271 Dec 25 20:26 02.bem
-rw-r--r--   1 thorsten  staff      776 Dec 25 20:26 03.bem
-rw-r--r--   1 thorsten  staff      360 Dec 25 20:26 04.bem
drwxr-xr-x   6 thorsten  staff      192 Dec 25 20:46 CMakeFiles
-rw-r--r--   1 thorsten  staff      287 Dec 25 20:46 CTestTestfile.cmake
-rw-r--r--   1 thorsten  staff    14636 Dec 25 20:14 Makefile
-rw-r--r--   1 thorsten  staff     1385 Dec 25 20:46 cmake_install.cmake
-rw-r--r--   1 thorsten  staff   198736 Dec 25 20:41 cntrlines.dat
-rwxr-xr-x   1 thorsten  staff   196424 Dec 25 20:47 hbem
-rw-r--r--   1 thorsten  staff  1623328 Dec 25 20:44 result.dat

ref:
total 8
drwxr-xr-x   3 thorsten  staff   96 Dec 25 20:40 .
drwxr-xr-x@ 16 thorsten  staff  512 Dec 25 20:48 ..
-rw-r--r--@  1 thorsten  staff  219 Dec 25 20:40 03.plt
?? .DS_Store
?? optimize.md
?? ref/
?? solver/include/parallel.h
```

</details>

<details>
<summary>Bash (20:48:29): Back up old results, run the new solver, compare</summary>

```sh
cd /Users/thorsten/git/HBem/OUT/solver/src && cp -pn result.dat result_alt.dat && cp -pn 005.log 005_alt.log && cmp 03.bem ../../../solver/tests/001/input/03.bem && echo "03.bem = Original"
./hbem -i 03.bem -p 0.005 > 005.log; echo "exit $?"
ls -la result*.dat 005*.log
for l in 005_alt.log 005.log; do echo "== $l"; grep -E 'Start reading|Elapsed|Total|Mesh width|File name|#E|#A' $l; grep -E 'panel width|Panels' $l | sort | uniq -c; done
paste <(grep -v '^#' result_alt.dat) <(grep -v '^#' result.dat) | awk 'NF==6{if(($3~/nan/)!=($6~/nan/)||$1!=$4||$2!=$5){b++;next} if($3~/nan/)next; e=$3-$6;if(e<0)e=-e;if(e>m){m=e;x=$1;y=$2} s+=e;n++; if(n==1||$6<lo)lo=$6; if(n==1||$6>hi)hi=$6}END{printf "Punkte %d, Werte %.4f bis %.4f, max Diff %.3g bei (%s,%s), mittel %.3g, unpassend %d\n",n,lo,hi,m,x,y,s/n,b+0}'
```

Weitere Parameter: `{"timeout": 120000}`

Ergebnis:

```text
03.bem = Original
exit 0
-rw-r--r--  1 thorsten  staff     3939 Dec 25 20:48 005.log
-rw-r--r--  1 thorsten  staff     3943 Dec 25 20:44 005_alt.log
-rw-r--r--  1 thorsten  staff  1623328 Dec 25 20:48 result.dat
-rw-r--r--  1 thorsten  staff  1623328 Dec 25 20:44 result_alt.dat
== 005_alt.log
#I Start reading BEM domain data  [ 12/25/26 -- 19:43:48 ]
#I Elapsed time: 1 ms
#I Elapsed time: 3 ms
#I Elapsed time: 4102 ms
#I Elapsed time: 19426 ms
#I -- Mesh width: 0.05
#I Elapsed time: 6942 ms
#I -- File name: result.dat
#I Elapsed time: 12 ms
#I Total elapsed time: 30489 ms
  12 #I -- -- -- -- Maximal panel width:  0.005
  12 #I -- -- -- -- Minimal panel width:  0.005
   4 #I -- -- -- -- Panels processed:  1800
   8 #I -- -- -- -- Panels processed:  800
== 005.log
#I Start reading BEM domain data  [ 12/25/26 -- 19:48:29 ]
#I Elapsed time: 0 ms
#I Elapsed time: 1 ms
#I Elapsed time: 187 ms
#I Elapsed time: 5333 ms
#I -- Mesh width: 0.05
#I Elapsed time: 416 ms
#I -- File name: result.dat
#I Elapsed time: 13 ms
#I Total elapsed time: 5952 ms
  12 #I -- -- -- -- Maximal panel width:  0.005
  12 #I -- -- -- -- Minimal panel width:  0.005
   4 #I -- -- -- -- Panels processed:  1800
   8 #I -- -- -- -- Panels processed:  800
Punkte 33124, Werte -15.0000 bis 15.0013, max Diff 0.00125 bei (-4.50000000,+4.50000000), mittel 1.39e-06, unpassend 0
```

</details>


**Claude (20:48:44):**

Das neue `hbem` lief ohne Fehler durch und hat die neue Ausgabedatei `result.dat` erzeugt. Mit `-p 0.005` braucht es jetzt 6,0 s statt 30,5 s:

| | Matrix | LU | Fläche | Gesamt |
|---|---|---|---|---|
| alt (dein Lauf von 20:44) | 4,1 s | 19,4 s | 6,9 s | 30,5 s |
| neu | 0,2 s | 5,3 s | 0,4 s | **6,0 s** |

**Ergebnis:** Die Werte liegen zwischen −15,0000 und 15,0013, passend zu den Randwerten ±15. Alle 33.124 Gitterpunkte sind dieselben wie vorher. Alt und neu unterscheiden sich im Mittel um 0,0000014, am stärksten in der Ecke (−4,5 / 4,5) mit 0,00125. Das passt zur alten `Compress`-Schwelle, deren Fehler mit feineren Panels wächst. Für `-p 0.005` habe ich das aber nicht einzeln nachgewiesen, bei `-p 0.01` schon.

**Dateien** in `OUT/solver/src`:
- `result.dat` und `005.log`: neuer Lauf
- `result_alt.dat` und `005_alt.log`: Kopien deines vorherigen Laufs, die der Befehl sonst überschrieben hätte
- `cntrlines.dat`: noch von 20:41, also aus einem älteren Lauf. Für neue Konturlinien im selben Ordner `gnuplot -p ../../../ref/03.plt` aufrufen.

**Korrektur:** Ich hatte geschrieben, du könntest `OUT` gefahrlos löschen. Das stimmt nicht, denn dort liegen deine Ergebnisse, und Git ignoriert den Ordner. Sichere sie vorher oder rechne besser in einem eigenen Ordner außerhalb von `OUT`.


---

## 10. Nutzer (20:51:09)

```text
Was ist bei 0.001 los?
#E Mesh data inconsistent -- Aborting.
```


**Claude (20:51:19):**

Ich vermute eine feste Größengrenze, die nur irreführend gemeldet wird. Das prüfe ich mit dem tatsächlichen Fehlercode und messe nebenbei, wie fein du mit Beispiel 03 überhaupt gehen kannst. Deine Dateien fasse ich dabei nicht an.

<details>
<summary>Bash (20:51:26): Find the real error code and size limit in scratch</summary>

```sh
R=/Users/thorsten/git/HBem; S=/private/tmp/claude-501/s/741670467803/scratchpad/p001; mkdir -p $S; cd $R; grep -n 'HBEM_SIZE_THRESHOLD\|SIZE_LIMIT' solver/include/defines.h solver/src/*.cpp; grep -n 'inconsistent' solver/src/hbem.cpp
cat > $S/m.cpp <<'E'
#include <cstdio>
#include <cstdlib>
#include "defines.h"
#include "meshdata.h"
#include "domaindata.h"
int main( int c, char **v ) {
  for ( int i = 2 ; i < c ; i ++ ) {
    DomainData D ; D.ChangeLogLevel( 0 ) ; D.Read( v[1] ) ; MeshData M ; double p = atof( v[i] ), n = 0 ;
    for ( double L : { 4.,4.,4.,4.,4.,4.,4.,4.,9.,9.,9.,9. } ) n += (unsigned) ( 1.2e-7 + L / p ) ;
    int s = D.CreateMesh( M, p ) ;
    printf( "p=%-7s Panels %6.0f  Zaehler %6.0f  Matrix %5.1f GB  Code %d %s\n", v[i], n, 2*n, n*n*8/1e9, s, s == HBEM_SIZE_LIMIT_EXCEEDED ? "SIZE_LIMIT_EXCEEDED" : "" ) ; } }
E
c++ -O2 -I$R -Isolver/include $S/m.cpp OUT/solver/src/CMakeFiles/BEMLIB.dir/*.o -framework Accelerate -o $S/m 2>&1 | grep error
I=$R/solver/tests/001/input/03.bem; $S/m $I 0.005 0.0025 0.0021 0.00208 0.00207 0.002 0.001
cd $S; /usr/bin/time -l perl -e 'alarm 100; exec @ARGV' $R/OUT/solver/src/hbem -i $I -p 0.0025 -o r.dat > r.log 2> r.time; echo "p=0.0025 exit $? | $(grep 'Elapsed time' r.log | grep -oE '[0-9]+ ms' | sed -n '3,5p' | tr '\n' ' ')| $(awk '/real/{print $1 " s"} /maximum resident/{printf "%.1f GB",$1/1e9}' r.time | tr '\n' ' ')"
$R/OUT/solver/src/hbem -i $I -p 0.001 -o x.dat | tail -2; sysctl -n hw.memsize
```

Weitere Parameter: `{"timeout": 150000}`

Ergebnis:

```text
Command was moved to the background (ID: bwyu3h3a7) so that a message that arrived while it was running can reach you; it was not interrupted. Output is being written to: /private/tmp/claude-501/-Users-thorsten-git-HBem/8724d3be-6514-4d23-858f-8e30bbb55b4d/tasks/bwyu3h3a7.output. You will be notified when it completes. Until then it has not finished, whatever its output shows, so do not start a step that needs its result. It is running now: do not start a second copy while it runs. To check interim output, use Read on that file path.
Session cwd remains /Users/thorsten/git/HBem/OUT/solver/src; directory changes made by the backgrounded command do not apply to subsequent commands.
```

</details>


---

## 11. Nutzer (20:52:03, während der laufenden Arbeit gesendet)

```text
Der Speicher steigt sehr schnell, wo können wir optimieren und wie?
```

<details>
<summary>Read (20:52:33): /private/tmp/claude-501/-Users-thorsten-git-HBem/8724d3be-6514-4d23-858f-8e30bbb55b4d/tasks/bwyu3h3a7.output</summary>

```json
{
  "file_path": "/private/tmp/claude-501/-Users-thorsten-git-HBem/8724d3be-6514-4d23-858f-8e30bbb55b4d/tasks/bwyu3h3a7.output"
}
```

Ergebnis:

```text
1	solver/include/defines.h:37:#define HBEM_SIZE_LIMIT_EXCEEDED 1320
2	solver/include/defines.h:65:#define HBEM_SIZE_THRESHOLD ( 1 << 16 )   // Limit the total number of
3	solver/src/domaindata.cpp:831:  if ( VertexData.DOFIndexCounter > HBEM_SIZE_THRESHOLD )
4	solver/src/domaindata.cpp:832:    return HBEM_SIZE_LIMIT_EXCEEDED ;
5	111:    fprintf( Log, "\n#E Mesh data inconsistent -- Aborting." ) ;
6	126:      fprintf( Log, "\n#E Boundary conditions inconsistent -- Aborting." ) ;
7	p=0.005   Panels  13600  Zaehler  27200  Matrix   1.5 GB  Code 0 
8	p=0.0025  Panels  27200  Zaehler  54400  Matrix   5.9 GB  Code 0 
9	p=0.0021  Panels  32372  Zaehler  64744  Matrix   8.4 GB  Code 0 
10	p=0.00208 Panels  32688  Zaehler  65376  Matrix   8.5 GB  Code 0 
11	p=0.00207 Panels  32844  Zaehler  65688  Matrix   8.6 GB  Code 1320 SIZE_LIMIT_EXCEEDED
12	p=0.002   Panels  34000  Zaehler  68000  Matrix   9.2 GB  Code 1320 SIZE_LIMIT_EXCEEDED
13	p=0.001   Panels  68000  Zaehler 136000  Matrix  37.0 GB  Code 1320 SIZE_LIMIT_EXCEEDED
14	p=0.0025 exit 0 | 683 ms 39956 ms 771 ms | 41.49 s 6.0 GB
15	#I -- -- -- -- Coefficient R:  0
16	#E Mesh data inconsistent -- Aborting.38654705664
17	
18	[exited with code 0]
19	
```

</details>

<details>
<summary>Bash (20:52:35): T=/private/tmp/claude-501/s/741670467803/scratchpad/neu/t; cd $T; d() { paste &lt;(grep -v '^#' $1) &lt;(g</summary>

```sh
T=/private/tmp/claude-501/s/741670467803/scratchpad/neu/t; cd $T; d() { paste <(grep -v '^#' $1) <(grep -v '^#' $2) | awk 'NF==6&&$3!~/nan/{e=$3-$6;if(e<0)e=-e;if(e>m){m=e;x=$1;y=$2}s+=e;n++}END{printf "max %.2g bei (%s,%s)  mittel %.2g\n",m,x,y,s/n}'; }
echo "Abweichung gegen p=0.005:"; echo -n "p=0.03  "; d z_neu_p03.dat z_fein.dat; echo -n "p=0.01  "; d z_neu1.dat z_fein.dat; ls -la z_*.dat; vm_stat | grep -E 'free|page size'
```

Ergebnis:

```text
Abweichung gegen p=0.005:
p=0.03  max 0.012 bei (+4.50000000,+4.50000000)  mittel 6.1e-05
p=0.01  max 0.0024 bei (+4.50000000,+4.50000000)  mittel 8.6e-06
-rw-r--r--  1 thorsten  wheel  1623328 Dec 25 20:47 z_alt.dat
-rw-r--r--  1 thorsten  wheel  1623328 Dec 25 20:47 z_fein.dat
-rw-r--r--  1 thorsten  wheel  1623328 Dec 25 20:47 z_neu1.dat
-rw-r--r--  1 thorsten  wheel  1623328 Dec 25 20:47 z_neu2.dat
-rw-r--r--  1 thorsten  wheel  1623328 Dec 25 20:47 z_neu3.dat
-rw-r--r--  1 thorsten  wheel  1623328 Dec 25 20:47 z_neu_p03.dat
Mach Virtual Memory Statistics: (page size of 16384 bytes)
Pages free:                                   602121.
Shell cwd was reset to /Users/thorsten/git/HBem
```

</details>

_Hintergrundmeldung (20:52:08): Background command "Find the real error code and size limit in scratch" completed (exit code 0)_

<details>
<summary>Bash (20:53:38): Build and run a memory-saving prototype in scratch</summary>

```sh
R=/Users/thorsten/git/HBem; S=/private/tmp/claude-501/s/741670467803/scratchpad/mem; mkdir -p $S; cat > $S/h.cpp <<'E'
#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <functional>
#include <list>
#include <map>
#include <math.h>
#include <float.h>
#include <memory>
#include <mutex>
#include <sstream>
#include <string>
#include <thread>
#include <vector>
#define private public
#include "solver/src/meshdata.cpp"
#include "domaindata.h"
#undef private
extern "C" { void dgetrf_(const int*,const int*,double*,const int*,int*,int*); void dgetrs_(const char*,const int*,const int*,const double*,const int*,const int*,double*,const int*,int*);
 void sgetrf_(const int*,const int*,float*,const int*,int*,int*); void sgetrs_(const char*,const int*,const int*,const float*,const int*,const int*,float*,const int*,int*); }
typedef std::vector<double> V;
static double now(){ return std::chrono::duration<double>(std::chrono::steady_clock::now().time_since_epoch()).count(); }
static std::vector<PointData> *PP;
static inline double E(size_t i,size_t j){ auto&Pn=*PP; const PointData&P=Pn[i],&Q=Pn[j]; double s,d;
  if(!Q.interface){ if(P.domain!=Q.domain) return 0; Kernel(P.midpoint,Q,s,d); return fabs(Q.c0)>=fabs(Q.c1)? -s-d*Q.c1/Q.c0 : d+s*Q.c0/Q.c1; }
  const PointData&W=Pn[Q.match/2]; double v=0;
  if(Q.index<Q.match){ if(P.domain==Q.domain){Kernel(P.midpoint,Q,s,d);v+=d;} if(P.domain==W.domain){Kernel(P.midpoint,W,s,d);v+=d;} }
  else { if(P.domain==W.domain){Kernel(P.midpoint,W,s,d);v-=s;} if(P.domain==Q.domain){Kernel(P.midpoint,Q,s,d);v+=s*W.epsilon/Q.epsilon;} }
  return v; }
struct Cl{ size_t lo,hi; int l=-1,r=-1; bool one; double x0,x1,y0,y1; };
static std::vector<Cl> CT; static const size_t LEAF=48;
static bool same(size_t a,size_t b){ auto&p=(*PP)[a],&q=(*PP)[b]; return p.domain==q.domain&&p.boundary==q.boundary&&p.edge==q.edge; }
static int build(size_t lo,size_t hi){ Cl c; c.lo=lo;c.hi=hi;c.one=same(lo,hi-1); c.x0=c.y0=1e99;c.x1=c.y1=-1e99;
  for(size_t i=lo;i<hi;i++){auto&m=(*PP)[i].midpoint;c.x0=min(c.x0,m.x);c.x1=max(c.x1,m.x);c.y0=min(c.y0,m.y);c.y1=max(c.y1,m.y);}
  int id=CT.size();CT.push_back(c); if(c.one&&hi-lo<=LEAF)return id; size_t mid=(lo+hi)/2;
  if(!c.one){ size_t best=0,bd=~0ul; for(size_t i=lo+1;i<hi;i++) if(!same(i-1,i)){size_t d=i>mid?i-mid:mid-i; if(d<bd){bd=d;best=i;}} mid=best; }
  int l=build(lo,mid),r=build(mid,hi); CT[id].l=l;CT[id].r=r; return id; }
struct Bl{ int r,c; bool low; size_t k=0; std::vector<double> a,b; };
static std::vector<Bl> BL;
static double diam(const Cl&c){return hypot(c.x1-c.x0,c.y1-c.y0);} 
static void blocks(int r,int c){ const Cl&A=CT[r],&B=CT[c];
  if(A.one&&B.one){ auto&P=(*PP)[A.lo],&Q=(*PP)[B.lo]; if(P.domain!=Q.domain&&!(Q.interface&&P.domain==(*PP)[Q.match/2].domain))return;
    double dx=max(0.,max(A.x0-B.x1,B.x0-A.x1)),dy=max(0.,max(A.y0-B.y1,B.y0-A.y1)); if(max(diam(A),diam(B))<=1.5*hypot(dx,dy)){Bl b;b.r=r;b.c=c;b.low=true;BL.push_back(std::move(b));return;} }
  if(A.l<0&&B.l<0){Bl b;b.r=r;b.c=c;b.low=false;BL.push_back(std::move(b));return;}
  bool sr=A.l>=0&&(B.l<0||A.hi-A.lo>=B.hi-B.lo); int x=sr?A.l:B.l,y=sr?A.r:B.r; if(sr){blocks(x,c);blocks(y,c);}else{blocks(r,x);blocks(r,y);} }
static void fill(Bl&b,double eps){ const Cl&A=CT[b.r],&B=CT[b.c]; size_t m=A.hi-A.lo,n=B.hi-B.lo;
  if(!b.low){ b.a.resize(m*n); for(size_t j=0;j<n;j++)for(size_t i=0;i<m;i++)b.a[j*m+i]=E(A.lo+i,B.lo+j); return; }
  std::vector<char> used(m,0); size_t i=0; double S2=0; V u(m),v(n);
  while(b.k<min(m,n)){ used[i]=1; for(size_t j=0;j<n;j++){double t=E(A.lo+i,B.lo+j); for(size_t l=0;l<b.k;l++)t-=b.a[l*m+i]*b.b[l*n+j]; v[j]=t;}
    size_t jp=0; for(size_t j=1;j<n;j++)if(fabs(v[j])>fabs(v[jp]))jp=j;
    if(fabs(v[jp])<1e-18){ size_t q=0; while(q<m&&used[q])q++; if(q==m||b.k==0&&q>3)break; if(b.k)break; i=q; continue; }
    double p=v[jp]; for(size_t q=0;q<m;q++){double t=E(A.lo+q,B.lo+jp); for(size_t l=0;l<b.k;l++)t-=b.a[l*m+q]*b.b[l*n+jp]; u[q]=t/p;}
    double nu=0,nv=0; for(double t:u)nu+=t*t; for(double t:v)nv+=t*t; for(size_t l=0;l<b.k;l++){double x=0,y=0;for(size_t q=0;q<m;q++)x+=b.a[l*m+q]*u[q];for(size_t j=0;j<n;j++)y+=b.b[l*n+j]*v[j];S2+=2*x*y;} S2+=nu*nv;
    b.a.insert(b.a.end(),u.begin(),u.end()); b.b.insert(b.b.end(),v.begin(),v.end()); b.k++;
    if(sqrt(nu*nv)<=eps*sqrt(fabs(S2)))break; size_t in=m; for(size_t q=0;q<m;q++)if(!used[q]&&(in==m||fabs(u[q])>fabs(u[in])))in=q; if(in==m)break; i=in; }
  b.a.shrink_to_fit(); b.b.shrink_to_fit(); }
static void hmul(const V&x,V&y){ size_t N=x.size(); unsigned T=std::thread::hardware_concurrency(); std::vector<V> Y(T,V(N,0.)); std::atomic<size_t> nx(0);
  auto w=[&](unsigned t){ V&z=Y[t]; for(size_t q;(q=nx++)<BL.size();){ const Bl&b=BL[q]; const Cl&A=CT[b.r],&B=CT[b.c]; size_t m=A.hi-A.lo,n=B.hi-B.lo;
     if(!b.low){for(size_t j=0;j<n;j++){double t2=x[B.lo+j];const double*a=&b.a[j*m];for(size_t i=0;i<m;i++)z[A.lo+i]+=a[i]*t2;}}
     else for(size_t l=0;l<b.k;l++){double s=0;const double*v=&b.b[l*n],*u=&b.a[l*m];for(size_t j=0;j<n;j++)s+=v[j]*x[B.lo+j];for(size_t i=0;i<m;i++)z[A.lo+i]+=u[i]*s;} } };
  std::vector<std::thread> P; for(unsigned t=0;t<T;t++)P.emplace_back(w,t); for(auto&p:P)p.join(); y.assign(N,0.); for(auto&z:Y)for(size_t i=0;i<N;i++)y[i]+=z[i]; }
static void dmul(const V&x,V&y){ size_t N=x.size(); y.assign(N,0.); ParallelFor(N,[&](size_t i){double t=0;for(size_t j=0;j<N;j++)t+=E(i,j)*x[j];y[i]=t;}); }
struct Pre{ std::vector<std::vector<int>> id,pv; std::vector<std::vector<float>> lu; };
static double nrm(const V&a){double s=0;for(double t:a)s+=t*t;return sqrt(s);} static double dot(const V&a,const V&b){double s=0;for(size_t i=0;i<a.size();i++)s+=a[i]*b[i];return s;}
int main(int c,char**v){ double p=atof(v[2]); bool dense=atoi(v[3]); size_t Bs=atoi(v[4]); double eps=atof(v[5]);
  DomainData D; D.ChangeLogLevel(0); D.Read(v[1]); MeshData M; 
  // Netz ohne Groessengrenze: Schwelle ist im Prototyp per -D angehoben
  int st=D.CreateMesh(M,p); PP=&M.Panel; size_t N=M.Panel.size(); int n=N,one=1,info; if(st){printf("mesh %d\n",st);return 1;}
  V f(N,0.); ParallelFor(N,[&](size_t i){double t=0,s,d;auto&P=M.Panel[i];for(auto&Q:M.Panel){if(Q.interface||Q.domain!=P.domain)continue;double r0=fabs(Q.c0)>=fabs(Q.c1)?Q.cr/Q.c0:Q.cr/Q.c1; if(r0==0)continue; Kernel(P.midpoint,Q,s,d);t+=fabs(Q.c0)>=fabs(Q.c1)?-d*r0:s*r0;}f[i]=t;});
  printf("N=%zu  dicht double %.2f GB, float %.2f GB\n",N,N*N*8/1e9,N*N*4/1e9);
  V ref; if(dense){ Matrix A; Vector ff; double t0=now(); M.Assemble(A,ff); std::vector<float> F(N*N); for(size_t i=0;i<N*N;i++)F[i]=A.Ax[i]; std::vector<int> pv(N);
    double t1=now(); ref=f; dgetrf_(&n,&n,A.Ax,&n,pv.data(),&info); dgetrs_("N",&n,&one,A.Ax,&n,pv.data(),ref.data(),&n,&info); double t2=now();
    sgetrf_(&n,&n,F.data(),&n,pv.data(),&info); double t3=now(); V x(N,0.),r=f; std::vector<float> rf(N); printf("  double-LU %.2f s | float-LU %.2f s, Nachkorrektur:",t2-t1,t3-t2);
    for(int k=0;k<4;k++){ for(size_t i=0;i<N;i++)rf[i]=r[i]; sgetrs_("N",&n,&one,F.data(),&n,pv.data(),rf.data(),&n,&info); for(size_t i=0;i<N;i++)x[i]+=rf[i]; V y; dmul(x,y); for(size_t i=0;i<N;i++)r[i]=f[i]-y[i]; double e=0,g=0; for(size_t i=0;i<N;i++){e=max(e,fabs(x[i]-ref[i]));g=max(g,fabs(ref[i]));} printf(" %.1e",e/g); } printf(" (rel. Fehler je Schritt), %.2f s\n",now()-t3); (void)t0; }
  double t0=now(); build(0,N); blocks(0,0); ParallelFor(BL.size(),[&](size_t i){fill(BL[i],eps);}); size_t mem=0,kd=0,kmax=0; for(auto&b:BL){mem+=8*(b.a.size()+b.b.size()); if(!b.low)kd+=8*b.a.size(); kmax=max(kmax,b.k);} double t1=now();
  printf("  H-Matrix: %.3f GB (%.2f%% von dicht), davon Nahfeld %.3f GB, max Rang %zu, Aufbau %.2f s\n",mem/1e9,100.*mem/(8.*N*N),kd/1e9,kmax,t1-t0);
  Pre K; std::vector<int> cur; auto flush=[&]{if(!cur.empty()){K.id.push_back(cur);cur.clear();}}; for(size_t i=0;i<N;i++){auto&P=M.Panel[i]; if(P.interface&&P.match<P.index)continue; if(i&&!same(i-1,i))flush(); cur.push_back(i); if(P.interface)cur.push_back(P.match/2); if(cur.size()>=Bs)flush();} flush();
  K.lu.resize(K.id.size());K.pv.resize(K.id.size()); size_t pm=0; for(auto&q:K.id)pm+=4*q.size()*q.size();
  ParallelFor(K.id.size(),[&](size_t b){auto&I=K.id[b];int m=I.size(),inf;K.lu[b].resize((size_t)m*m);K.pv[b].resize(m);for(int j=0;j<m;j++)for(int i=0;i<m;i++)K.lu[b][(size_t)j*m+i]=E(I[i],I[j]);sgetrf_(&m,&m,K.lu[b].data(),&m,K.pv[b].data(),&inf);});
  auto prec=[&](const V&r,V&z){z.assign(N,0.);ParallelFor(K.id.size(),[&](size_t b){auto&I=K.id[b];int m=I.size(),o=1,inf;std::vector<float>t(m);for(int i=0;i<m;i++)t[i]=r[I[i]];sgetrs_("N",&m,&o,K.lu[b].data(),&m,K.pv[b].data(),t.data(),&m,&inf);for(int i=0;i<m;i++)z[I[i]]=t[i];});};
  double t2=now(); const int R=300; std::vector<V> Q,Z; std::vector<V> H; V g(1,nrm(f)),cs,sn; double b0=g[0]; { V q=f; for(double&t:q)t/=b0; Q.push_back(q);} int k=0; 
  for(;k<R;k++){ V z,w; prec(Q[k],z); hmul(z,w); Z.push_back(z); V h(k+2); for(int rep=0;rep<2;rep++)for(int i=0;i<=k;i++){double d=dot(Q[i],w);h[i]+=d;for(size_t q=0;q<N;q++)w[q]-=d*Q[i][q];} h[k+1]=nrm(w); for(double&t:w)t/=h[k+1]; Q.push_back(w);
    for(int i=0;i<k;i++){double a=cs[i]*h[i]+sn[i]*h[i+1];h[i+1]=-sn[i]*h[i]+cs[i]*h[i+1];h[i]=a;} double r=hypot(h[k],h[k+1]);cs.push_back(h[k]/r);sn.push_back(h[k+1]/r);h[k]=r;g.push_back(-sn[k]*g[k]);g[k]*=cs[k];H.push_back(h); if(fabs(g[k+1])<1e-9*b0){k++;break;} }
  V y(k),x(N,0.); for(int i=k-1;i>=0;i--){double t=g[i];for(int j=i+1;j<k;j++)t-=H[j][i]*y[j];y[i]=t/H[i][i];} for(int i=0;i<k;i++)for(size_t q=0;q<N;q++)x[q]+=y[i]*Z[i][q];
  printf("  GMRES: %d Schritte, Restfehler %.1e, %.2f s (Vorkond. %.3f GB, %.2f s; Basis %.3f GB)",k,fabs(g[k])/b0,now()-t2,pm/1e9,t2-t1,2*k*N*8/1e9);
  if(dense){double e=0,gg=0;for(size_t i=0;i<N;i++){e=max(e,fabs(x[i]-ref[i]));gg=max(gg,fabs(ref[i]));}printf(", rel. Fehler gegen LU %.1e",e/gg);} else { V z; dmul(x,z); double e=0; for(size_t i=0;i<N;i++)e+=(z[i]-f[i])*(z[i]-f[i]); printf(", echter Restfehler (volle Matrix) %.1e",sqrt(e)/b0);} printf("\n"); }
E
cd $R; mkdir -p $S/inc; sed 's/( 1 << 16 )/( 1 << 20 )/' solver/include/defines.h > $S/inc/defines.h
c++ -O3 -std=gnu++17 -I$S/inc -I$R -Isolver/include $S/h.cpp $S/inc/../dd.cpp 2>/dev/null; cp solver/src/domaindata.cpp $S/dd.cpp
c++ -O3 -std=gnu++17 -I$S/inc -I$R -Isolver/include $S/h.cpp $S/dd.cpp $(ls OUT/solver/src/CMakeFiles/BEMLIB.dir/*.o | grep -vE 'meshdata|domaindata') -framework Accelerate -o $S/h 2>&1 | grep -E 'error' ; ls -la $S/h; rm -f a.out
cd $S; I=$R/solver/tests/001/input/03.bem; perl -e 'alarm 40; exec @ARGV' ./h $I 0.03 1 400 1e-9; perl -e 'alarm 40; exec @ARGV' ./h $I 0.01 1 400 1e-9; cd $R; git status --short | grep '??'
```

Weitere Parameter: `{"timeout": 115000}`

Ergebnis:

```text
-rwxr-xr-x  1 thorsten  wheel  167984 Dec 25 20:53 /private/tmp/claude-501/s/741670467803/scratchpad/mem/h
N=2264  dicht double 0.04 GB, float 0.02 GB
  double-LU 0.04 s | float-LU 0.01 s, Nachkorrektur: 8.5e-03 2.2e-07 2.7e-11 1.4e-11 (rel. Fehler je Schritt), 0.03 s
  H-Matrix: 0.008 GB (20.42% von dicht), davon Nahfeld 0.003 GB, max Rang 12, Aufbau 0.00 s
  GMRES: 22 Schritte, Restfehler 6.1e-10, 0.01 s (Vorkond. 0.003 GB, 0.00 s; Basis 0.001 GB), rel. Fehler gegen LU 1.7e-07
N=6800  dicht double 0.37 GB, float 0.18 GB
  double-LU 0.70 s | float-LU 0.20 s, Nachkorrektur: 8.2e-02 5.2e-06 9.6e-09 1.5e-10 (rel. Fehler je Schritt), 0.27 s
  H-Matrix: 0.027 GB (7.30% von dicht), davon Nahfeld 0.006 GB, max Rang 12, Aufbau 0.01 s
  GMRES: 36 Schritte, Restfehler 2.5e-10, 0.03 s (Vorkond. 0.010 GB, 0.00 s; Basis 0.004 GB), rel. Fehler gegen LU 4.6e-07
?? .DS_Store
?? optimize.md
?? ref/
?? solver/include/parallel.h
```

</details>


---

## 12. Nutzer (20:53:53, während der laufenden Arbeit gesendet)

```text
Erweitere den Code und gib die Genauigkeit (das 0,00001.) mit aus - sofern noch nicht geschehen
```

<details>
<summary>Bash (20:54:16): Run the prototype with fine panels in scratch</summary>

```sh
R=/Users/thorsten/git/HBem; cd /private/tmp/claude-501/s/741670467803/scratchpad/mem; I=$R/solver/tests/001/input/03.bem; r() { /usr/bin/time -l perl -e 'alarm 45; exec @ARGV' ./h "$@" 2> t.time; awk '/real/{printf "  gesamt %s s, ",$1} /maximum resident/{printf "RAM %.2f GB\n",$1/1e9}' t.time; }
r $I 0.005 1 400 1e-9; r $I 0.0025 0 400 1e-9; r $I 0.001 0 400 1e-9
```

Weitere Parameter: `{"timeout": 115000}`

Ergebnis:

```text
N=13600  dicht double 1.48 GB, float 0.74 GB
  double-LU 5.31 s | float-LU 1.47 s, Nachkorrektur: 2.1e-01 4.6e-05 5.2e-08 5.7e-10 (rel. Fehler je Schritt), 1.03 s
  H-Matrix: 0.058 GB (3.89% von dicht), davon Nahfeld 0.013 GB, max Rang 12, Aufbau 0.01 s
  GMRES: 39 Schritte, Restfehler 7.7e-10, 0.06 s (Vorkond. 0.021 GB, 0.01 s; Basis 0.008 GB), rel. Fehler gegen LU 1.7e-06
  gesamt 8.23 s, RAM 2.34 GB
N=27200  dicht double 5.92 GB, float 2.96 GB
  H-Matrix: 0.122 GB (2.06% von dicht), davon Nahfeld 0.025 GB, max Rang 12, Aufbau 0.03 s
  GMRES: 39 Schritte, Restfehler 9.7e-10, 0.11 s (Vorkond. 0.044 GB, 0.02 s; Basis 0.017 GB), echter Restfehler (volle Matrix) 1.1e-08
  gesamt 1.28 s, RAM 0.23 GB
N=68000  dicht double 36.99 GB, float 18.50 GB
  H-Matrix: 0.335 GB (0.91% von dicht), davon Nahfeld 0.078 GB, max Rang 12, Aufbau 0.08 s
  GMRES: 53 Schritte, Restfehler 8.9e-10, 0.36 s (Vorkond. 0.108 GB, 0.04 s; Basis 0.058 GB), echter Restfehler (volle Matrix) 1.1e-08
  gesamt 7.59 s, RAM 0.59 GB
Shell cwd was reset to /Users/thorsten/git/HBem
```

</details>

<details>
<summary>Read (20:54:17): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/src/hbem.cpp",
  "offset": 96,
  "limit": 90
}
```

Ergebnis:

```text
96	      if ( Out )  fclose( Out ) ;
97	      return error ;
98	    }
99	    counter = Opts -> NextOption( Opt ) ;
100	  }
101	  BEMData.Stop() ;
102	  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
103	  T0.Stop() ;
104	  T0.Continue() ;
105	  Opts -> QueryOption( Opt, WIDTH ) ;
106	  MeshData M0 ;
107	  fprintf( Log, "\n\n#I Creating the surface mesh ..." ) ;
108	  int error = BEMData.CreateMesh( M0, Opt ) ;
109	  if ( error > 0 )
110	  {
111	    fprintf( Log, "\n#E Mesh data inconsistent -- Aborting." ) ;
112	    if ( Out )  fclose( Out ) ;
113	    return error ;
114	  }
115	  fprintf( Log, "\n#I Mesh creation successful." ) ;
116	  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
117	  T0.Stop() ;
118	  T0.Continue() ;
119	  fprintf( Log, "\n\n#I Assembling the BEM matrix ..." ) ;
120	  Matrix A ;
121	  Vector x, y, f ;
122	  error = M0.Assemble( A, f ) ;
123	  if ( error > 0 )
124	  {
125	    if ( error == HBEM_COLLOCATION_MATRIX_BROKEN )
126	      fprintf( Log, "\n#E Boundary conditions inconsistent -- Aborting." ) ;
127	    else
128	      fprintf( Log, "\n#E Memory allocation problems -- Aborting." ) ;
129	    if ( Out )  fclose( Out ) ;
130	    return error ;
131	  }
132	  fprintf( Log, "\n#I Matrix assembly successful." ) ;
133	  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
134	  T0.Stop() ;
135	  T0.Continue() ;
136	  fprintf( Log, "\n\n#I Computing the LR factorisation ..." ) ;
137	  error = A.Solve( y, f ) ;
138	  if ( error > 0 )
139	  {
140	    fprintf( Log, "\n#E Linear BEM equations unsolvable -- Aborting." ) ;
141	    if ( Out )  fclose( Out ) ;
142	    return error ;
143	  }
144	  M0.Expand( x, y ) ;
145	  fprintf( Log, "\n#I Factorisation complete." ) ;
146	  fprintf( Log, "\n#I Linear BEM equations solved." ) ;
147	  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
148	  T0.Stop() ;
149	  T0.Continue() ;
150	  fprintf( Log, "\n\n#I Recovering volume data ..." ) ;
151	  Opts -> QueryOption( Opt, MESH ) ;
152	  const double width = Opt ;
153	  fprintf( Log, "\n#I -- Mesh width: %g", width ) ;
154	  AreaData Area( width, width ) ;
155	  error = M0.ComputeAreaData( Area, x ) ;
156	  fprintf( Log, "\n#I Volume data reconstructed." ) ;
157	  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
158	  T0.Stop() ;
159	  T0.Continue() ;
160	  fprintf( Log, "\n\n#I Storing the numerical results ..." ) ;
161	  Opts -> QueryOption( Opt, VOLUME ) ;
162	  fprintf( Log, "\n#I -- File name: %s", (const char *) Opt ) ;
163	  Area.Write( Opt, GNUPLOT ) ;
164	  fprintf( Log, "\n#I Output file created." ) ;
165	  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
166	  T0.Stop() ;
167	  fprintf( Log, "\n\n#I Total elapsed time: %i ms\n", T0.RealTime()/1000 ) ;
168	  if ( Opts -> QueryOption( Opt, OUTPUT ) )  BEMData.Write( Opt ) ;
169	  if ( Out )  fclose( Out ) ;
170	  return 0 ;
171	}
172	
```

</details>

<details>
<summary>Read (20:54:17): /Users/thorsten/git/HBem/solver/include/areadata.h</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/include/areadata.h"
}
```

Ergebnis:

```text
1	
2	#ifndef __HBEM_AREADATA_H
3	#define __HBEM_AREADATA_H
4	
5	#include <cstdint>
6	#include <string>
7	
8	class MeshData ;
9	
10	
11	enum PlotMode {
12	
13	  VISIT = 1 ,
14	  GNUPLOT = 2
15	
16	} ;
17	
18	
19	
20	class AreaData {
21	
22	  friend class MeshData ;
23	
24	  public:
25	
26	    AreaData( double MeshWidth, double MeshHeight ) ;
27	    AreaData( void ) ;
28	   ~AreaData( void ) ;
29	
30	    void Resize( double MeshWidth, double MeshHeight ) ;
31	    void ClearCorners( void ) ;
32	    void SetCorner( double xval, double yval ) ;
33	    int Write( const char *File , PlotMode = VISIT ) const ;
34	    int WriteVisit( const char *File ) const ;
35	    int WriteGnuplot( const char *File ) const ;
36	
37	  private:
38	
39	    std::string  name ;
40	
41	    uint32_t     rows ;
42	    uint32_t     columns ;
43	
44	    double       xa, xo ;
45	    double       ya, yo ;
46	
47	    double       dx, dy ;
48	
49	    double      *potential ;
50	
51	    uint32_t    *domain ;
52	
53	} ;
54	
55	#endif // __HBEM_AREADATA_H
56	
```

</details>

<details>
<summary>Read (20:54:18): /Users/thorsten/git/HBem/solver/src/areadata.cpp</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/src/areadata.cpp",
  "limit": 80
}
```

Ergebnis:

```text
1	
2	#include "areadata.h"
3	#include "defines.h"
4	
5	#include <float.h>
6	#include <time.h>
7	#include <iomanip>
8	#include <fstream>
9	
10	
11	
12	
13	AreaData::AreaData( void ) :
14	
15	  name() ,
16	  rows( 0 ) ,
17	  columns( 0 ) ,
18	  xa( + DBL_MAX ) ,
19	  xo( - DBL_MAX ) ,
20	  ya( + DBL_MAX ) ,
21	  yo( - DBL_MAX ) ,
22	  dx( 0.0 ) ,
23	  dy( 0.0 ) ,
24	  potential( NULL ) ,
25	  domain( NULL ) {}
26	
27	
28	
29	AreaData::AreaData( double MeshWidth, double MeshHeight ) :
30	
31	  name() ,
32	  rows( 0 ) ,
33	  columns( 0 ) ,
34	  xa( + DBL_MAX ) ,
35	  xo( - DBL_MAX ) ,
36	  ya( + DBL_MAX ) ,
37	  yo( - DBL_MAX ) ,
38	  dx( MeshWidth ) ,
39	  dy( MeshHeight ) ,
40	  potential( NULL ) ,
41	  domain( NULL ) {}
42	
43	
44	
45	AreaData::~AreaData( void )
46	{
47	  if ( domain )
48	  {
49	    delete[] potential ;
50	    delete[] domain ;
51	  }
52	}
53	
54	
55	
56	void AreaData::SetCorner( double xval, double yval )
57	{
58	  xa = xval < xa ? xval : xa ;
59	  xo = xval > xo ? xval : xo ;
60	  ya = yval < ya ? yval : ya ;
61	  yo = yval > yo ? yval : yo ;
62	}
63	
64	
65	
66	int AreaData::Write( const char *File, PlotMode Mode ) const
67	{
68	  switch( Mode )
69	  {
70	    case VISIT:
71	      return WriteVisit( File ) ;
72	    case GNUPLOT:
73	      return WriteGnuplot( File ) ;
74	    default: ;
75	  }
76	  return HBEM_UNKNOWN_OUTPUT_FORMAT ;
77	}
78	
79	
80	
```

</details>

<details>
<summary>Edit (20:54:50): /Users/thorsten/git/HBem/solver/include/areadata.h</summary>

Datei: `/Users/thorsten/git/HBem/solver/include/areadata.h`

Alt:

```
class AreaData {

  friend class MeshData ;
```

Neu:

```
// The deviation between two sets of area data & the position at which
// the maximal deviation has been observed:

struct Deviation {

  double  mean ;
  double  maximum ;

  double  x ;
  double  y ;

} ;



class AreaData {

  friend class MeshData ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/include/areadata.h has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Edit (20:54:51): /Users/thorsten/git/HBem/solver/include/areadata.h</summary>

Datei: `/Users/thorsten/git/HBem/solver/include/areadata.h`

Alt:

```
    void SetCorner( double xval, double yval ) ;
```

Neu:

```
    void SetCorner( double xval, double yval ) ;
    int Compare( const AreaData &A0, Deviation &D ) const ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/include/areadata.h has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Edit (20:54:55): /Users/thorsten/git/HBem/solver/src/areadata.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/areadata.cpp`

Alt:

```
int AreaData::Write( const char *File, PlotMode Mode ) const
{
```

Neu:

```
// Both sets of data must have been computed for the same grid. Any points
// outside of the domains are ignored.

int AreaData::Compare( const AreaData &A0, Deviation &D ) const
{
  if ( rows != A0.rows || columns != A0.columns )
    return HBEM_INSUFFICIENT_AREADATA ;
  D = { 0.0, 0.0, xa, ya } ;
  uint64_t count = 0 ;
  for ( uint32_t n = 0 ; n < columns ; n ++ )
  {
    for ( uint32_t m = 0 ; m < rows ; m ++ )
    {
      const uint64_t k = (uint64_t) n * rows + m ;
      const double delta = fabs( potential[ k ] - A0.potential[ k ] ) ;
      if ( !std::isfinite( delta ) )  continue ;
      count ++ ;
      D.mean += delta ;
      if ( delta > D.maximum )
      {
        D.maximum = delta ;
        D.x = xa + n * dx ;
        D.y = ya + m * dy ;
      }
    }
  }
  if ( count == 0 )  return HBEM_INSUFFICIENT_AREADATA ;
  D.mean /= count ;
  return 0 ;
}



int AreaData::Write( const char *File, PlotMode Mode ) const
{
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/areadata.cpp has been updated successfully.
```

</details>

<details>
<summary>Edit (20:54:56): /Users/thorsten/git/HBem/solver/src/areadata.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/areadata.cpp`

Alt:

```
#include <float.h>
#include <time.h>
#include <iomanip>
```

Neu:

```
#include <float.h>
#include <time.h>
#include <cmath>
#include <iomanip>
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/areadata.cpp has been updated successfully.

You may not have seen this part of the file. Its first lines and the lines around your edit:
1	
2	#include "areadata.h"
3	#include "defines.h"
4	
5	#include <float.h>
6	#include <time.h>
[your edit]
8	#include <iomanip>
9	#include <fstream>
10	
```

</details>

<details>
<summary>Edit (20:54:57): /Users/thorsten/git/HBem/solver/include/meshdata.h</summary>

Datei: `/Users/thorsten/git/HBem/solver/include/meshdata.h`

Alt:

```
   int32_t LeftIndex( const HBEM::Position &loc ) const ;
```

Neu:

```
   uint64_t PanelCount( void ) const { return Panel.size() ; }
   int32_t LeftIndex( const HBEM::Position &loc ) const ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/include/meshdata.h has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Edit (20:55:01): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/hbem.cpp`

Alt:

```
using namespace HBEM ;



int main( int argc, const char *argv[] )
```

Neu:

```
using namespace HBEM ;



// Solve the problem once more with panels twice as long & compare the result
// to the area data "Area" computed from the mesh "M0". The deviation is a
// measure of the error caused by the finite size of the panels.

static int EstimateAccuracy( DomainData &BEMData, const MeshData &M0,
                             const AreaData &Area, double panelsize,
                             double width, Deviation &D )
{
  MeshData M1 ;
  const int Level = BEMData.ChangeLogLevel( HBEM_NO_WARNING_MESSAGES ) ;
  int error = BEMData.CreateMesh( M1, 2.0 * panelsize ) ;
  BEMData.ChangeLogLevel( Level ) ;
  if ( error )  return error ;

  // Each edge is made up of two panels at least. Hence, the number of panels
  // may hardly change if the mesh is very coarse already.

  if ( 3 * M1.PanelCount() > 2 * M0.PanelCount() )
    return HBEM_INSUFFICIENT_AREADATA ;
  Matrix A ;
  Vector x, y, f ;
  error = M1.Assemble( A, f ) ;
  if ( error )  return error ;
  error = A.Solve( y, f ) ;
  if ( error )  return error ;
  M1.Expand( x, y ) ;
  AreaData Coarse( width, width ) ;
  error = M1.ComputeAreaData( Coarse, x ) ;
  return error ? error : Area.Compare( Coarse, D ) ;
}



int main( int argc, const char *argv[] )
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/hbem.cpp has been updated successfully.
```

</details>

<details>
<summary>Edit (20:55:03): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/hbem.cpp`

Alt:

```
  Opts -> QueryOption( Opt, WIDTH ) ;
  MeshData M0 ;
  fprintf( Log, "\n\n#I Creating the surface mesh ..." ) ;
  int error = BEMData.CreateMesh( M0, Opt ) ;
```

Neu:

```
  Opts -> QueryOption( Opt, WIDTH ) ;
  const double panelsize = Opt ;
  MeshData M0 ;
  fprintf( Log, "\n\n#I Creating the surface mesh ..." ) ;
  int error = BEMData.CreateMesh( M0, panelsize ) ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/hbem.cpp has been updated successfully.

You may not have seen this part of the file. Its first lines and the lines around your edit:
1	
2	#include <stdlib.h>
3	#include <memory>
...
136	  T0.Stop() ;
137	  T0.Continue() ;
138	  Opts -> QueryOption( Opt, WIDTH ) ;
[your edit]
140	  MeshData M0 ;
141	  fprintf( Log, "\n\n#I Creating the surface mesh ..." ) ;
[your edit]
143	  if ( error > 0 )
144	  {
145	    fprintf( Log, "\n#E Mesh data inconsistent -- Aborting." ) ;
```

</details>

<details>
<summary>Edit (20:55:05): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/hbem.cpp`

Alt:

```
  M0.Expand( x, y ) ;
  fprintf( Log, "\n#I Factorisation complete." ) ;
```

Neu:

```
  M0.Expand( x, y ) ;
  A.Resize( 0 ) ;                 // Release the memory
  fprintf( Log, "\n#I Factorisation complete." ) ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/hbem.cpp has been updated successfully.

You may not have seen this part of the file. Its first lines and the lines around your edit:
1	
2	#include <stdlib.h>
3	#include <memory>
...
176	    return error ;
177	  }
178	  M0.Expand( x, y ) ;
[your edit]
180	  fprintf( Log, "\n#I Factorisation complete." ) ;
181	  fprintf( Log, "\n#I Linear BEM equations solved." ) ;
182	  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
```

</details>

<details>
<summary>Edit (20:55:09): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/hbem.cpp`

Alt:

```
  fprintf( Log, "\n#I Output file created." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
```

Neu:

```
  fprintf( Log, "\n#I Output file created." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  fprintf( Log, "\n\n#I Estimating the accuracy ..." ) ;
  fflush( Log ) ;
  Deviation D ;
  error = EstimateAccuracy( BEMData, M0, Area, panelsize, width, D ) ;
  if ( error )
    fprintf( Log, "\n#A -- No estimate available, error code: %i", error ) ;
  else
  {
    fprintf( Log, "\n#I -- Deviation from the solution for" ) ;
    fprintf( Log, " panel size %g:", 2.0 * panelsize ) ;
    fprintf( Log, "\n#I -- -- Mean:     %.2g", D.mean ) ;
    fprintf( Log, "\n#I -- -- Maximum:  %.2g", D.maximum ) ;
    fprintf( Log, "  at (%g,%g)", D.x, D.y ) ;
  }
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/hbem.cpp has been updated successfully.

You may not have seen this part of the file. Its first lines and the lines around your edit:
1	
2	#include <stdlib.h>
3	#include <memory>
...
199	  fprintf( Log, "\n#I Output file created." ) ;
200	  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
201	  T0.Stop() ;
[your edit]
219	  fprintf( Log, "\n\n#I Total elapsed time: %i ms\n", T0.RealTime()/1000 ) ;
220	  if ( Opts -> QueryOption( Opt, OUTPUT ) )  BEMData.Write( Opt ) ;
221	  if ( Out )  fclose( Out ) ;
```

</details>

<details>
<summary>Bash (20:55:22): Rebuild, run tests, validate the accuracy estimate</summary>

```sh
cd /Users/thorsten/git/HBem; R=$PWD; S=/private/tmp/claude-501/s/741670467803/scratchpad; F=$S/neu; T=$S/acc; mkdir -p $T; I=$R/solver/tests/001/input; H=$R/OUT/solver/src/hbem
( cmake --build OUT -j8 > OUT/build.log 2>&1; echo "build exit $?"; grep -E 'error|warning: ' OUT/build.log | grep -v nonportable ) & ( cmake --build $F/asan -j6 --target hbem > $T/asan.log 2>&1; echo "asan exit $?" ) & wait
al() { perl -e 'alarm 45; exec @ARGV' "$@"; }
( cd OUT && ctest -j4 --timeout 50 2>&1 | grep -E 'tests passed|Failed' ) & for t in 002 004; do ( cd $T; al $R/OUT/solver/tests/$t/hbem-$t >/dev/null 2>&1; echo "Testprogramm $t exit $?" ) & done
for n in 01 03 04; do ( cd $T; ASAN_OPTIONS=detect_leaks=0 al $F/asan/solver/src/hbem -i $I/$n.bem -p 0.05 -w 0.5 -u -m $F/asan/modules -o a$n.dat > a$n.log 2>&1; echo "asan $n exit $? $(grep -E 'ERROR|runtime error' a$n.log | grep -v 'nan is outside')" ) & done; wait
cd $T; cp $S/neu/t/neumann.bem .
for n in "01 0.1" "02 0.1" "04 0.1" "04 0.01" "04 0.002"; do set -- ${=n}; echo "== $n"; $H -i $I/$1.bem -p $2 -w 0.25 -u -m $R/OUT/modules -o x.dat | grep -A5 'Estimating' | grep -vE '^$|Elapsed'; done
echo "== neumann"; $H -i neumann.bem -p 0.05 -w 0.25 -o x.dat | grep -A5 'Estimating'| grep -vE '^$|Elapsed'
d() { paste <(grep -v '^#' $1) <(grep -v '^#' $2) | awk 'NF==6&&$3!~/nan/{e=$3-$6;if(e<0)e=-e;if(e>m)m=e;s+=e;n++}END{printf "Mittel %.2g  Max %.2g",s/n,m}'; }
echo "== Beispiel 03: Schaetzung gegen wahren Fehler (Referenz p=0.0025)"
for p in 0.04 0.02 0.01 0.005; do /usr/bin/time -l $H -i $I/03.bem -p $p -o w$p.dat > w$p.log 2> w$p.time; echo "p=$p Schaetzung $(grep -E 'Mean:|Maximum:' w$p.log | sed 's/#I -- -- //' | tr -s ' ' | tr '\n' ' ') | wahr $(d w$p.dat $S/p001/r.dat) | $(grep Elapsed w$p.log | tail -1 | grep -oE '[0-9]+ ms') von $(grep Total w$p.log | grep -oE '[0-9]+ ms'), $(awk '/maximum res/{printf "%.2f GB",$1/1e9}' w$p.time)"; done
cmp w0.01.dat $S/neu/t/z_neu1.dat && cmp w0.005.dat $R/OUT/solver/src/result.dat && echo "Ausgabedateien unveraendert"; tail -9 w0.005.log; cd $R; git diff --check; git status --short | grep '??'
```

Weitere Parameter: `{"timeout": 115000}`

Ergebnis:

```text
Command was moved to the background (ID: bkiyue6fe) so that a message that arrived while it was running can reach you; it was not interrupted. Output is being written to: /private/tmp/claude-501/-Users-thorsten-git-HBem/8724d3be-6514-4d23-858f-8e30bbb55b4d/tasks/bkiyue6fe.output. You will be notified when it completes. Until then it has not finished, whatever its output shows, so do not start a step that needs its result. It is running now: do not start a second copy while it runs. To check interim output, use Read on that file path.
Session cwd remains /Users/thorsten/git/HBem; directory changes made by the backgrounded command do not apply to subsequent commands.
```

</details>


---

## 13. Nutzer (20:55:15, während der laufenden Arbeit gesendet)

```text
gib mir zum Abschluss das neue gnuplot bild
```


**Claude (20:55:34):**

Das Bild mache ich als Abschluss. Ich sehe zuerst nach dem laufenden Test und ob Gnuplot installiert ist.

<details>
<summary>Bash (20:55:36): which gnuplot &amp;&amp; gnuplot --version; ls -la /opt/homebrew/bin/gnuplot /usr/local/bin/gnuplot /opt/loc</summary>

```sh
which gnuplot && gnuplot --version; ls -la /opt/homebrew/bin/gnuplot /usr/local/bin/gnuplot /opt/local/bin/gnuplot /Applications 2>/dev/null | grep -iE 'gnuplot|octave'; ls -la /Users/thorsten/git/HBem/OUT/solver/src/*.dat /Users/thorsten/git/HBem/OUT/solver/src/*.png /Users/thorsten/git/HBem/ref 2>/dev/null; cat /Users/thorsten/git/HBem/ref/03.plt; gnuplot -e 'set terminal' 2>&1 | grep -E 'png|svg|qt|aqua|pdf' | head
```

Ergebnis:

```text
/opt/homebrew/bin/gnuplot
gnuplot 6.0 patchlevel 6
lrwxr-xr-x  1 thorsten  admin  35 Dec 25 20:33 /opt/homebrew/bin/gnuplot -> ../Cellar/gnuplot/6.0.6/bin/gnuplot
(eval):1: no matches found: /Users/thorsten/git/HBem/OUT/solver/src/*.png
set xrange [-4.5:4.5]
set yrange [-4.5:4.5]
unset surface
set contour base
set cntrparam levels increment -15, 0.75, 15
set table 'cntrlines.dat'
unset key
splot 'result.dat'
unset table
plot 'cntrlines.dat' with lines
         pdfcairo  pdf terminal based on cairo
              png  PNG images using libgd and TrueType fonts
         pngcairo  png terminal based on cairo
               qt  Qt cross-platform interactive terminal
              svg  W3C Scalable Vector Graphics
```

</details>

<details>
<summary>Read (20:55:37): /private/tmp/claude-501/-Users-thorsten-git-HBem/8724d3be-6514-4d23-858f-8e30bbb55b4d/tasks/bkiyue6fe.output</summary>

```json
{
  "file_path": "/private/tmp/claude-501/-Users-thorsten-git-HBem/8724d3be-6514-4d23-858f-8e30bbb55b4d/tasks/bkiyue6fe.output"
}
```

Ergebnis:

```text
1	build exit 0
2	asan exit 0
3	Testprogramm 004 exit 0
4	Testprogramm 002 exit 0
5	100% tests passed out of 15
6	asan 04 exit 0 
7	asan 01 exit 0 
8	asan 03 exit 0 
9	== 01 0.1
10	#I Estimating the accuracy ...
11	#I -- Deviation from the solution for panel size 0.2:
12	#I -- -- Mean:     0.0079
13	#I -- -- Maximum:  0.5  at (4,-4)
14	== 02 0.1
15	#I Estimating the accuracy ...
16	#I -- Deviation from the solution for panel size 0.2:
17	#I -- -- Mean:     0.001
18	#I -- -- Maximum:  0.011  at (-4,4)
19	== 04 0.1
20	#I Estimating the accuracy ...
21	#A -- No estimate available, error code: 1400
22	#I Total elapsed time: 2 ms
23	== 04 0.01
24	#I Estimating the accuracy ...
25	#I -- Deviation from the solution for panel size 0.02:
26	#I -- -- Mean:     0.026
27	#I -- -- Maximum:  0.075  at (0.121622,0.121622)
28	== 04 0.002
29	#I Estimating the accuracy ...
30	#I -- Deviation from the solution for panel size 0.004:
31	#I -- -- Mean:     0.0031
32	#I -- -- Maximum:  0.0087  at (-0.121622,0.121622)
33	== neumann
34	#I Estimating the accuracy ...
35	#I -- Deviation from the solution for panel size 0.1:
36	#I -- -- Mean:     0.89
37	#I -- -- Maximum:  0.89  at (4.5,-4.5)
38	== Beispiel 03: Schaetzung gegen wahren Fehler (Referenz p=0.0025)
39	p=0.04 Schaetzung Mean: 0.00025 Maximum: 0.019 at (4.5,4.5)  | wahr Mittel 0.0001  Max 0.018 | 30 ms von 115 ms, 0.04 GB
40	p=0.02 Schaetzung Mean: 7.1e-05 Maximum: 0.0095 at (4.5,4.5)  | wahr Mittel 3.4e-05  Max 0.0083 | 70 ms von 299 ms, 0.14 GB
41	p=0.01 Schaetzung Mean: 2.3e-05 Maximum: 0.0048 at (4.5,4.5)  | wahr Mittel 1.2e-05  Max 0.0036 | 213 ms von 1174 ms, 0.49 GB
42	p=0.005 Schaetzung Mean: 8.6e-06 Maximum: 0.0024 at (4.5,4.5)  | wahr Mittel 3.5e-06  Max 0.0012 | 967 ms von 6933 ms, 1.87 GB
43	Ausgabedateien unveraendert
44	
45	#I Estimating the accuracy ...
46	#I -- Deviation from the solution for panel size 0.01:
47	#I -- -- Mean:     8.6e-06
48	#I -- -- Maximum:  0.0024  at (4.5,4.5)
49	
50	#I Elapsed time: 967 ms
51	
52	#I Total elapsed time: 6933 ms
53	?? .DS_Store
54	?? optimize.md
55	?? ref/
56	?? solver/include/parallel.h
57	
58	[exited with code 0]
59	
```

</details>

_Hintergrundmeldung (20:55:34): Background command "Rebuild, run tests, validate the accuracy estimate" completed (exit code 0)_

<details>
<summary>Bash (20:55:53): Render the contour plot as PNG with the user's script</summary>

```sh
cd /Users/thorsten/git/HBem/OUT/solver/src && gnuplot -e "set terminal pngcairo size 1000,1000 font 'Helvetica,14'; set output 'result.png'; set size ratio -1; set title 'HBem, Beispiel 03, Panelgröße 0.005: Linien gleichen Potentials (Abstand 0.75)'; set xlabel 'x'; set ylabel 'y'" ../../../ref/03.plt; echo "gnuplot exit $?"; ls -la result.png cntrlines.dat
```

Ergebnis:

```text
gnuplot exit 0
-rw-r--r--  1 thorsten  staff  198806 Dec 25 20:55 cntrlines.dat
-rw-r--r--  1 thorsten  staff  167567 Dec 25 20:55 result.png
```

</details>

<details>
<summary>Bash (20:55:54): cd /private/tmp/claude-501/s/741670467803/scratchpad; grep -E 'maximum resident|peak memory' acc/w0.</summary>

```sh
cd /private/tmp/claude-501/s/741670467803/scratchpad; grep -E 'maximum resident|peak memory' acc/w0.005.time neu/t/z_fein.time acc/w0.01.time neu/t/z_neu1.time
```

Ergebnis:

```text
acc/w0.005.time:          1874313216  maximum resident set size
acc/w0.005.time:          1871136640  peak memory footprint
neu/t/z_fein.time:          1504903168  maximum resident set size
neu/t/z_fein.time:          1501546104  peak memory footprint
acc/w0.01.time:           485376000  maximum resident set size
acc/w0.01.time:           481559512  peak memory footprint
neu/t/z_neu1.time:           390889472  maximum resident set size
neu/t/z_neu1.time:           386990944  peak memory footprint
Shell cwd was reset to /Users/thorsten/git/HBem
```

</details>

<details>
<summary>Read (20:55:54): /Users/thorsten/git/HBem/solver/src/matrix.cpp</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/solver/src/matrix.cpp",
  "offset": 20,
  "limit": 35
}
```

Ergebnis:

```text
20	
21	Matrix::Matrix( void ) :
22	
23	  Ax( NULL ) ,
24	  cols( 0 ) {}
25	
26	
27	
28	Matrix::~Matrix( void ) { free( Ax ) ; }
29	
30	
31	
32	Matrix::Matrix( uint64_t size ) : Ax( NULL ), cols( 0 )
33	{
34	  Resize( size ) ;
35	}
36	
37	
38	
39	int Matrix::Resize( uint64_t size )
40	{
41	  free( Ax ) ;
42	  Ax = NULL ;
43	  cols = 0 ;
44	  if ( size > 0 )
45	  {
46	    Ax = (double*) calloc( size * size, sizeof( double ) ) ;
47	    if ( Ax == NULL )  return HBEM_MATRIX_RESIZING_FAILED ;
48	    cols = size ;
49	  }
50	  return 0 ;
51	}
52	
53	
54	
```

</details>

<details>
<summary>Read (20:56:00): /Users/thorsten/git/HBem/OUT/solver/src/result.png</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/OUT/solver/src/result.png"
}
```

Ergebnis:

```text
[image: Bilddaten nicht übernommen]
```

</details>

<details>
<summary>Edit (20:56:03): /Users/thorsten/git/HBem/solver/src/matrix.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/matrix.cpp`

Alt:

```
int Matrix::Resize( uint64_t size )
{
  free( Ax ) ;
  Ax = NULL ;
  cols = 0 ;
  if ( size > 0 )
  {
    Ax = (double*) calloc( size * size, sizeof( double ) ) ;
    if ( Ax == NULL )  return HBEM_MATRIX_RESIZING_FAILED ;
    cols = size ;
  }
  return 0 ;
}
```

Neu:

```
// The memory is used again if the new matrix is not larger than any of its
// predecessors. All coefficients are set to zero.

int Matrix::Resize( uint64_t size )
{
  const uint64_t count = size * size ;
  if ( count > reserved )
  {
    free( Ax ) ;
    cols = reserved = 0 ;
    Ax = (double*) calloc( count, sizeof( double ) ) ;
    if ( Ax == NULL )  return HBEM_MATRIX_RESIZING_FAILED ;
    reserved = count ;
  }
  else if ( count > 0 )
    memset( Ax, 0, count * sizeof( double ) ) ;
  cols = size ;
  return 0 ;
}
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/matrix.cpp has been updated successfully.
```

</details>

<details>
<summary>Edit (20:56:04): /Users/thorsten/git/HBem/solver/src/matrix.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/matrix.cpp`

Alt:

```
  Ax( NULL ) ,
  cols( 0 ) {}
```

Neu:

```
  Ax( NULL ) ,
  cols( 0 ) ,
  reserved( 0 ) {}
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/matrix.cpp has been updated successfully.

You may not have seen this part of the file. Its first lines and the lines around your edit:
1	
2	#include <stdlib.h>
3	#include <vector>
...
21	Matrix::Matrix( void ) :
22	
23	  Ax( NULL ) ,
[your edit]
26	
27	
28	
```

</details>

<details>
<summary>Edit (20:56:05): /Users/thorsten/git/HBem/solver/src/matrix.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/matrix.cpp`

Alt:

```
Matrix::Matrix( uint64_t size ) : Ax( NULL ), cols( 0 )
```

Neu:

```
Matrix::Matrix( uint64_t size ) : Ax( NULL ), cols( 0 ), reserved( 0 )
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/matrix.cpp has been updated successfully.

You may not have seen this part of the file. Its first lines and the lines around your edit:
1	
2	#include <stdlib.h>
3	#include <vector>
...
30	
31	
32	
[your edit]
34	{
35	  Resize( size ) ;
36	}
```

</details>

<details>
<summary>Edit (20:56:06): /Users/thorsten/git/HBem/solver/src/matrix.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/matrix.cpp`

Alt:

```
#include <stdlib.h>
#include <vector>
```

Neu:

```
#include <stdlib.h>
#include <string.h>
#include <vector>
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/matrix.cpp has been updated successfully.

You may not have seen this part of the file. Its first lines and the lines around your edit:
1	
2	#include <stdlib.h>
[your edit]
4	#include <vector>
5	
6	#include "defines.h"
```

</details>

<details>
<summary>Edit (20:56:07): /Users/thorsten/git/HBem/solver/include/matrix.h</summary>

Datei: `/Users/thorsten/git/HBem/solver/include/matrix.h`

Alt:

```
      uint64_t  cols ;
```

Neu:

```
      uint64_t  cols ;
      uint64_t  reserved ;     // Number of coefficients allocated
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/include/matrix.h has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Edit (20:56:09): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/hbem.cpp`

Alt:

```
// measure of the error caused by the finite size of the panels.

static int EstimateAccuracy( DomainData &BEMData, const MeshData &M0,
                             const AreaData &Area, double panelsize,
                             double width, Deviation &D )
{
```

Neu:

```
// measure of the error caused by the finite size of the panels. The matrix "A"
// is overwritten in order to avoid another allocation of memory.

static int EstimateAccuracy( DomainData &BEMData, const MeshData &M0,
                             const AreaData &Area, double panelsize,
                             double width, Matrix &A, Deviation &D )
{
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/hbem.cpp has been updated successfully.

You may not have seen this part of the file. Its first lines and the lines around your edit:
1	
2	#include <stdlib.h>
3	#include <memory>
...
17	
18	// Solve the problem once more with panels twice as long & compare the result
19	// to the area data "Area" computed from the mesh "M0". The deviation is a
[your edit]
22	
23	static int EstimateAccuracy( DomainData &BEMData, const MeshData &M0,
24	                             const AreaData &Area, double panelsize,
[your edit]
26	{
27	  MeshData M1 ;
28	  const int Level = BEMData.ChangeLogLevel( HBEM_NO_WARNING_MESSAGES ) ;
```

</details>

<details>
<summary>Edit (20:56:10): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/hbem.cpp`

Alt:

```
    return HBEM_INSUFFICIENT_AREADATA ;
  Matrix A ;
  Vector x, y, f ;
```

Neu:

```
    return HBEM_INSUFFICIENT_AREADATA ;
  Vector x, y, f ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/hbem.cpp has been updated successfully.

You may not have seen this part of the file. Its first lines and the lines around your edit:
1	
2	#include <stdlib.h>
3	#include <memory>
...
35	
36	  if ( 3 * M1.PanelCount() > 2 * M0.PanelCount() )
37	    return HBEM_INSUFFICIENT_AREADATA ;
38	  Vector x, y, f ;
39	  error = M1.Assemble( A, f ) ;
40	  if ( error )  return error ;
```

</details>

<details>
<summary>Edit (20:56:11): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/hbem.cpp`

Alt:

```
  M0.Expand( x, y ) ;
  A.Resize( 0 ) ;                 // Release the memory
```

Neu:

```
  M0.Expand( x, y ) ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/hbem.cpp has been updated successfully.

You may not have seen this part of the file. Its first lines and the lines around your edit:
1	
2	#include <stdlib.h>
3	#include <memory>
...
176	    return error ;
177	  }
178	  M0.Expand( x, y ) ;
179	  fprintf( Log, "\n#I Factorisation complete." ) ;
180	  fprintf( Log, "\n#I Linear BEM equations solved." ) ;
181	  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
```

</details>

<details>
<summary>Edit (20:56:12): /Users/thorsten/git/HBem/solver/src/hbem.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/hbem.cpp`

Alt:

```
  error = EstimateAccuracy( BEMData, M0, Area, panelsize, width, D ) ;
```

Neu:

```
  error = EstimateAccuracy( BEMData, M0, Area, panelsize, width, A, D ) ;
```

Ergebnis:

```text
The file /Users/thorsten/git/HBem/solver/src/hbem.cpp has been updated successfully.

You may not have seen this part of the file. Its first lines and the lines around your edit:
1	
2	#include <stdlib.h>
3	#include <memory>
...
202	  fprintf( Log, "\n\n#I Estimating the accuracy ..." ) ;
203	  fflush( Log ) ;
204	  Deviation D ;
[your edit]
206	  if ( error )
207	    fprintf( Log, "\n#A -- No estimate available, error code: %i", error ) ;
208	  else
```

</details>


---

## 14. Nutzer (20:56:05, während der laufenden Arbeit gesendet)

```text
und erkläre alle Änderungen in der optimization md
```

<details>
<summary>Bash (20:56:24): Rebuild, rerun all tests, measure memory again</summary>

```sh
cd /Users/thorsten/git/HBem; R=$PWD; S=/private/tmp/claude-501/s/741670467803/scratchpad; F=$S/neu; T=$S/acc; I=$R/solver/tests/001/input; H=$R/OUT/solver/src/hbem
( cmake --build OUT -j8 > OUT/build.log 2>&1; echo "build exit $?"; grep -E 'error|warning: ' OUT/build.log | grep -v nonportable ) & ( cmake --build $F/asan -j6 > $T/asan.log 2>&1; echo "asan exit $?" ) & wait
al() { perl -e 'alarm 45; exec @ARGV' "$@"; }
( cd OUT && ctest -j4 --timeout 50 2>&1 | grep -E 'tests passed|Failed' ) & ( cd $F/asan && ASAN_OPTIONS=detect_leaks=0 ctest -j3 --timeout 50 2>&1 | grep -E 'tests passed|Failed' | sed 's/^/asan: /' ) &
for t in 002 004; do ( cd $T; al $R/OUT/solver/tests/$t/hbem-$t >/dev/null 2>&1; echo "Testprogramm $t exit $?" ) & done
for n in 01 03 04; do ( cd $T; ASAN_OPTIONS=detect_leaks=0 al $F/asan/solver/src/hbem -i $I/$n.bem -p 0.05 -w 0.5 -u -m $F/asan/modules -o a$n.dat > a$n.log 2>&1; echo "asan $n exit $? $(grep -E 'ERROR|runtime error' a$n.log | grep -v 'nan is outside')" ) & done
for n in 01 02 03 04 robin; do ( cd $T; f=$F/t/$n.bem; al $H -i $f -p 0.1 -w 0.25 -u -m $R/OUT/modules -o n$n.dat > n$n.log 2>&1; echo "Beispiel $n exit $? $(cmp n$n.dat $F/t/neu_$n.dat && echo unveraendert)" ) & done; wait
cd $T; for p in 0.01 0.005; do /usr/bin/time -l $H -i $I/03.bem -p $p -o v$p.dat > v$p.log 2> v$p.time; echo "p=$p: $(grep Elapsed v$p.log | grep -oE '[0-9]+ ms' | tr '\n' ' ') gesamt $(grep Total v$p.log | grep -oE '[0-9]+ ms') | $(awk '/maximum res/{printf "%.2f GB",$1/1e9}' v$p.time) | $(cmp v$p.log w$p.log >/dev/null; grep -E 'Mean:|Maximum:' v$p.log | tr -s ' ' | tr '\n' ' ') $(cmp v$p.dat w$p.dat && echo 'Datei unveraendert')"; done; cd $R; git diff --check; git status --short
```

Weitere Parameter: `{"timeout": 110000}`

Ergebnis:

```text
build exit 0
asan exit 0
Testprogramm 002 exit 0
100% tests passed out of 15
asan 04 exit 0 
asan 01 exit 0 
asan 03 exit 0 
Beispiel 02 exit 0 unveraendert
Beispiel 04 exit 0 unveraendert
Testprogramm 004 exit 0
Beispiel 01 exit 0 unveraendert
Beispiel robin exit 0 unveraendert
Beispiel 03 exit 0 unveraendert
asan: 100% tests passed out of 15
p=0.01: 0 ms 0 ms 47 ms 704 ms 201 ms 13 ms 214 ms  gesamt 1182 ms | 0.39 GB | #I -- -- Mean: 2.3e-05 #I -- -- Maximum: 0.0048 at (4.5,4.5)  Datei unveraendert
p=0.005: 0 ms 1 ms 179 ms 5275 ms 387 ms 13 ms 919 ms  gesamt 6777 ms | 1.50 GB | #I -- -- Mean: 8.6e-06 #I -- -- Maximum: 0.0024 at (4.5,4.5)  Datei unveraendert
 M CMakeLists.txt
 M plugins/tests/001/CMakeLists.txt
 M solver/include/areadata.h
 M solver/include/defines.h
 M solver/include/matrix.h
 M solver/include/meshdata.h
 M solver/src/CMakeLists.txt
 M solver/src/areadata.cpp
 M solver/src/hbem.cpp
 M solver/src/matrix.cpp
 M solver/src/meshdata.cpp
 M solver/tests/001/CMakeLists.txt
 M solver/tests/002/CMakeLists.txt
 M solver/tests/003/CMakeLists.txt
 M solver/tests/004/CMakeLists.txt
?? .DS_Store
?? optimize.md
?? ref/
?? solver/include/parallel.h
```

</details>

<details>
<summary>Read (20:56:24): /Users/thorsten/git/HBem/optimize.md</summary>

```json
{
  "file_path": "/Users/thorsten/git/HBem/optimize.md"
}
```

Ergebnis:

````text
1	# Optimierungsvorschläge für HBem
2	
3	Rechenzeit und Speicher stecken fast vollständig in drei Schritten: Aufbau der
4	BEM-Matrix, LU-Zerlegung und Rückrechnung der Fläche. Mit den Vorschlägen unten
5	sinkt die Laufzeit des größten gemessenen Falls von 7,8 s auf 1,0 s und der
6	Speicherbedarf von 6,3 GB auf 0,4 GB.
7	
8	**Stand:** Alle Vorschläge und die drei Fehler unter „Vorher zu beheben“ sind
9	umgesetzt. LAPACK ersetzt UMFPACK, und Nr. 4 hat sich dadurch erledigt, denn
10	`Compress` gibt es nicht mehr. Der fertige Code braucht für die Standardwerte
11	0,94 s und 372 MB. Getestet ist er bisher nur unter macOS mit Apple Clang.
12	
13	Der Text unten beschreibt den Zustand davor (Commit `42b900d`). Seine Zahlen
14	stammen aus einem Prototyp.
15	
16	## Übersicht
17	
18	| Nr. | Vorschlag | Wirkung | Aufwand | Ergebnisse |
19	|---|---|---|---|---|
20	| 1 | Randbedingungen vorab einsetzen | LU 5-mal so schnell, 1/17 des Speichers | hoch | gleich bis auf 1e-11 (siehe Nr. 4) |
21	| 2 | Matrix und Fläche parallel rechnen | Matrix 4-mal, Fläche 16-mal so schnell (mit Nr. 3) | gering | bitgleich |
22	| 3 | `SL` und `DL` zusammenfassen | Fläche 1,7-mal so schnell, ohne Threads | gering | bitgleich |
23	| 4 | Schwelle in `Compress` senken | genauer bei feinen Panels | sehr gering | ändern sich leicht |
24	| 5 | `Release` als Standard in CMake | Matrix gut 2-mal, Fläche 1,5-mal so schnell | sehr gering | bitgleich |
25	
26	## Messwerte
27	
28	Apple M4 Max (14 Kerne), Apple Clang 21, `-O3`, UMFPACK 7.14.1 mit Accelerate.
29	Eingabe ist `solver/tests/001/input/03.bem`.
30	
31	**Standardwerte** (`-p 0.01 -w 0.05`, 6800 Panels, je ein Lauf):
32	
33	| Variante | Matrix | LU | Fläche | Summe | RAM |
34	|---|---|---|---|---|---|
35	| Original | 886 ms | 3405 ms | 3471 ms | 7,8 s | 6255 MB |
36	| A: Nr. 2 + 3 | 237 ms | 3372 ms | 219 ms | 3,8 s | 6256 MB |
37	| B: Nr. 1 + 2 + 3 | 59 ms | 689 ms | 212 ms | 1,0 s | 369 MB |
38	
39	**Gröbere Panels** (`-p 0.03 -w 0.05`, je zwei Läufe):
40	
41	| Variante | Matrix | LU | Fläche | RAM |
42	|---|---|---|---|---|
43	| Original | 95 ms | 244 ms | 1160 ms | 765 MB |
44	| A mit nur einem Thread | 65–86 ms | 240 ms | 697 ms | 765 MB |
45	| A | 25 ms | 241 ms | 67 ms | 765 MB |
46	| B | 6 ms | 35 ms | 67 ms | 47 MB |
47	
48	## 1. Randbedingungen vorab einsetzen
49	
50	**Heute:** Jedes Panel hat zwei Unbekannte, das Potential `u` und die
51	Normalenableitung `q`. Bei N Panels entsteht eine 2N × 2N-Matrix, in der die
52	Hälfte der Zeilen nur Rand- oder Übergangsbedingungen enthält. UMFPACK ist für
53	dünn besetzte Matrizen gedacht und speichert zu jedem Wert einen
54	64-Bit-Index. Die übrigen Zeilen sind aber weitgehend voll besetzt.
55	
56	**Vorschlag:** Die Bedingungen vor dem Aufbau einsetzen. Es bleibt eine
57	Unbekannte pro Panel und eine dichte N × N-Matrix, die LAPACK (`dgesv`) löst.
58	
59	Die Kollokationsgleichung lautet `Σ ( DL · u − SL · q ) = 0`. Daraus folgt:
60	
61	| Panel | Eingesetzt | Matrixspalte | Rechte Seite |
62	|---|---|---|---|
63	| Rand, \|c0\| ≥ \|c1\| | `u = ( cr − c1 · q ) / c0` | für `q`: `− SL − DL · c1 / c0` | `− DL · cr / c0` |
64	| Rand, \|c0\| < \|c1\| | `q = ( cr − c0 · u ) / c1` | für `u`: `DL + SL · c0 / c1` | `SL · cr / c1` |
65	| Grenzfläche | `u2 = u1`, `q2 = − q1 · ε1 / ε2` | für `u1`: `DL1 + DL2`; für `q1`: `− SL1 + SL2 · ε1 / ε2` | – |
66	
67	`DL1` und `SL1` zählen nur in Zeilen von Gebiet 1, `DL2` und `SL2` nur in Zeilen
68	von Gebiet 2. Nach dem Lösen werden `u` und `q` für alle Panels zurückgerechnet,
69	`ComputeAreaData` bleibt dadurch unverändert.
70	
71	**Zu entscheiden:** LAPACK käme als Abhängigkeit hinzu (macOS: Accelerate, Linux
72	und Windows: z. B. OpenBLAS). UMFPACK würde für den Löser nicht mehr gebraucht.
73	
74	## 2. Matrix und Fläche parallel rechnen
75	
76	`std::thread` genügt. `CMakeLists.txt` sucht `Threads` bereits, verlinkt es aber
77	nirgends. In `solver/src/CMakeLists.txt` fehlt:
78	
79	```cmake
80	TARGET_LINK_LIBRARIES( ${LIBNAME} Threads::Threads )
81	```
82	
83	Für beide Schleifen reicht eine Hilfsfunktion:
84	
85	```cpp
86	template < typename F > void ParallelFor( size_t Count, F Task )
87	{
88	  std::atomic< size_t > Next( 0 ) ;
89	  auto Work = [ & ] {
90	    for ( size_t n = Next ++ ; n < Count ; n = Next ++ )  Task( n ) ;
91	  } ;
92	  std::vector< std::thread > Pool ;
93	  for ( unsigned t = 1 ; t < std::thread::hardware_concurrency() ; t ++ )
94	    Pool.emplace_back( Work ) ;
95	  Work() ;
96	  for ( auto &T : Pool )  T.join() ;
97	}
98	```
99	
100	**Matrix** (`MeshData::Assemble`, `meshdata.cpp:138`)
101	
102	- Die Zeilennummer `nc` hängt heute vom vorherigen Panel ab. Sie muss vorab für
103	  jedes Panel bestimmt werden.
104	- Danach läuft die äußere Schleife über die Spalten, also über `Q`. Jedes `Q`
105	  schreibt nur in seine zwei eigenen Spalten, Locks sind nicht nötig.
106	- Die Matrix liegt spaltenweise im Speicher. Die neue Reihenfolge greift deshalb
107	  auch ohne Threads günstiger zu.
108	
109	**Fläche** (`MeshData::ComputeAreaData`, `meshdata.cpp:242`)
110	
111	- Jede Gitterspalte `k` ist unabhängig von den anderen.
112	- `Location` muss pro Thread angelegt werden.
113	- `xc` wird heute aufaddiert. Berechnet man die Werte vorab auf dieselbe Weise,
114	  bleiben die Ergebnisse bitgleich.
115	
116	**LU:** Eigene Threads helfen hier nicht. Wie stark parallel gerechnet wird,
117	bestimmt die BLAS- bzw. LAPACK-Bibliothek. Schneller wird dieser Schritt durch
118	Nr. 1.
119	
120	## 3. `SL` und `DL` zusammenfassen
121	
122	Beide Funktionen (`meshdata.cpp:19` und `:38`) werden immer mit denselben
123	Argumenten aufgerufen und berechnen beide `delta`, `s0` und dieselben zwei
124	`atan2`-Werte. Eine gemeinsame Funktion spart die doppelte Arbeit:
125	
126	```cpp
127	static void Kernel( const Point2D &q, const PointData &p, double &sl, double &dl ) ;
128	```
129	
130	Übergibt man `q` als Referenz und behält die Rechenschritte bei, bleiben die
131	Ergebnisse bitgleich.
132	
133	## 4. Schwelle in `Compress` senken
134	
135	`A.Compress( FLT_EPSILON )` (`meshdata.cpp:172`) verwirft alle Einträge bis etwa
136	1,2e-7. Die Einträge werden mit der Panelgröße kleiner, die feste Schwelle trifft
137	bei feinen Panels daher auch Werte, die zählen.
138	
139	| Panelgröße | Größte Abweichung durch die Schwelle |
140	|---|---|
141	| 0.02 | 6,6e-7 |
142	| 0.01 | 3,2e-4 (in einer Ecke, im Mittel 5e-8) |
143	
144	Verglichen wurde mit Variante B, die nichts verwirft. Mit `Compress( 0.0 )`, das
145	nur echte Nullen entfernt, stimmen beide Verfahren bis auf 1e-11 überein. Wie
146	sich das auf die Laufzeit von UMFPACK auswirkt, ist nicht gemessen. Mit Nr. 1
147	entfällt der Schritt ganz.
148	
149	## 5. `Release` als Standard in CMake
150	
151	Ohne `-DCMAKE_BUILD_TYPE` übersetzt CMake ohne Optimierung. Mit `-p 0.05 -w 0.1`
152	dauert die Matrix dann 79 statt 34 ms und die Fläche 255 statt 171 ms. Nach
153	`PROJECT( HBem C CXX )` einfügen:
154	
155	```cmake
156	IF( NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES )
157	  SET( CMAKE_BUILD_TYPE "Release" CACHE STRING "Build type" FORCE )
158	ENDIF()
159	```
160	
161	Ein ausdrücklich gesetzter Build-Typ wie `Debug` bleibt erhalten.
162	
163	## Vorher zu beheben
164	
165	Diese Fehler liegen in denselben Funktionen und sollten vor dem Umbau behoben
166	werden:
167	
168	- **Schreiben über das Array hinaus** (`meshdata.cpp:150`): Haben beide Seiten
169	  einer Grenzfläche zusätzlich eine Randbedingung, entstehen mehr Zeilen, als die
170	  Matrix hat. Beispiel: `solver/tests/003/input/01.bem`. Die Prüfung
171	  `nc == ntotal` kommt erst nach dem Schreiben. Mit den vorab bestimmten
172	  Zeilennummern aus Nr. 2 lässt sie sich davor setzen.
173	- **`realloc` auf Speicher aus `new[]`** (`matrix.cpp:110` und `:116`): Das ist
174	  undefiniertes Verhalten.
175	- **Rückgabewerte von UMFPACK werden ignoriert** (`matrix.cpp:137-140`): Eine
176	  singuläre Matrix fällt nicht auf. Bei `dgesv` muss `info` geprüft werden.
177	
178	## Empfohlene Reihenfolge
179	
180	1. Die drei Fehler oben beheben.
181	2. Nr. 5 und Nr. 4, jeweils nur wenige Zeilen.
182	3. Nr. 3 und Nr. 2 (Variante A). Die Ergebnisse müssen bitgleich zum Stand davor
183	   sein, das macht die Prüfung einfach.
184	4. Nr. 1 (Variante B), sobald die LAPACK-Abhängigkeit geklärt ist. Als Vergleich
185	   dient Variante A mit `Compress( 0.0 )`.
186	
````

</details>

<details>
<summary>Write (20:57:20): /Users/thorsten/git/HBem/optimize.md</summary>

Datei: `/Users/thorsten/git/HBem/optimize.md`

````
# Änderungen und Optimierungen an HBem

HBem löst Beispiel 03 mit Standardwerten jetzt in 0,9 s statt 7,7 s und braucht
0,4 GB statt 6,3 GB Speicher. Zusätzlich gibt das Programm an, wie genau das
Ergebnis ist. Dieses Dokument erklärt, was sich gegenüber `main` (Commit
`b22137a`) geändert hat und wie sich der Speicherbedarf weiter senken lässt.

Alle Messungen: Apple M4 Max (14 Kerne, 36 GB), Apple Clang 21, Eingabe
`solver/tests/001/input/03.bem`, Gitterweite 0.05. Unter Linux und Windows ist
der neue Code noch nicht getestet.

| Panelgröße | Version | Matrix | LU | Fläche | Genauigkeit | Gesamt | RAM |
|---|---|---|---|---|---|---|---|
| 0.01 | alt | 0,89 s | 3,29 s | 3,44 s | – | 7,7 s | 6,3 GB |
| 0.01 | neu | 0,05 s | 0,70 s | 0,20 s | 0,21 s | 1,2 s | 0,4 GB |
| 0.005 | alt | 4,1 s | 19,4 s | 6,9 s | – | 30,5 s | nicht gemessen |
| 0.005 | neu | 0,2 s | 5,3 s | 0,4 s | 0,9 s | 6,8 s | 1,5 GB |

Ohne die Genauigkeitsangabe dauert der Fall mit 0.01 nur 0,94 s.

## 1. Kleineres Gleichungssystem

*`meshdata.cpp` (`Assemble`, `Expand`), `matrix.cpp`, `matrix.h`*

**Vorher** hatte jedes Panel zwei Unbekannte: das Potential `u` und die
Normalenableitung `q`. Bei N Panels entstand eine 2N × 2N-Matrix, deren halbe
Zeilenzahl nur Rand- und Übergangsbedingungen enthielt. UMFPACK speicherte zu
jedem Wert noch einen 64-Bit-Index.

**Jetzt** werden diese Bedingungen vor dem Aufbau eingesetzt. Es bleibt eine
Unbekannte pro Panel und eine dichte N × N-Matrix, die LAPACK (`dgesv`) löst. Das
ist ein Viertel der Einträge, ohne Indizes also ein Achtel des Speichers für die
Matrix.

Die Kollokationsgleichung lautet `Σ ( DL · u − SL · q ) = 0`. Daraus folgt:

| Panel | Eingesetzt | Matrixspalte | Rechte Seite |
|---|---|---|---|
| Rand, \|c0\| ≥ \|c1\| | `u = ( cr − c1 · q ) / c0` | für `q`: `− SL − DL · c1 / c0` | `− DL · cr / c0` |
| Rand, \|c0\| < \|c1\| | `q = ( cr − c0 · u ) / c1` | für `u`: `DL + SL · c0 / c1` | `SL · cr / c1` |
| Grenzfläche | `u2 = u1`, `q2 = − q1 · ε1 / ε2` | für `u1`: `DL1 + DL2`; für `q1`: `− SL1 + SL2 · ε1 / ε2` | – |

`DL1` und `SL1` zählen nur in Zeilen von Gebiet 1, `DL2` und `SL2` nur in Zeilen
von Gebiet 2. `Expand` berechnet nach dem Lösen wieder `u` und `q` für jedes Panel.

`Solve` überschreibt die Matrix mit ihren LR-Faktoren, damit keine zweite Kopie
nötig ist.

## 2. Parallele Berechnung

*`parallel.h` (neu), `meshdata.cpp`*

`ParallelFor` verteilt eine Schleife mit `std::thread` auf alle Kerne.

- **Matrix:** Jedes Panel füllt nur eigene Spalten, deshalb sind keine Locks
  nötig. Zur rechten Seite tragen alle Panels bei. Sie wird in 64 festen Blöcken
  summiert, damit das Ergebnis nicht von der Zahl der Kerne abhängt.
- **Fläche:** Jede Gitterspalte wird unabhängig berechnet.
- **LU:** Hier rechnet LAPACK. Wie stark parallel, entscheidet die Bibliothek.

## 3. `SL` und `DL` zusammengefasst

*`meshdata.cpp` (`Kernel`)*

Beide Funktionen wurden immer gemeinsam aufgerufen und berechneten dieselben
`atan2`-Werte doppelt. `Kernel` liefert beide Werte auf einmal. Schon ohne Threads
wird die Fläche dadurch 1,7-mal so schnell.

## 4. `Compress` entfällt

*`matrix.cpp`*

`Compress( FLT_EPSILON )` verwarf alle Matrixeinträge bis etwa 1,2e-7. Bei feinen
Panels traf das auch Werte, die zählen: Mit Panelgröße 0.01 verschob sich das
Ergebnis um bis zu 0,0003. Die dichte Matrix braucht diesen Schritt nicht mehr.

## 5. Ausgabe der Genauigkeit

*`hbem.cpp` (`EstimateAccuracy`), `areadata.cpp` (`Compare`)*

Nach dem Speichern rechnet `hbem` noch einmal mit doppelt so großen Panels und
vergleicht beide Lösungen auf dem ganzen Gitter:

```
#I Estimating the accuracy ...
#I -- Deviation from the solution for panel size 0.01:
#I -- -- Mean:     8.6e-06
#I -- -- Maximum:  0.0024  at (4.5,4.5)
```

Als Kontrolle dient der Abstand zu einer Lösung mit Panelgröße 0.0025:

| Panelgröße | Mittel, Angabe | Mittel, Kontrolle | Maximum, Angabe | Maximum, Kontrolle |
|---|---|---|---|---|
| 0.04 | 2,5e-4 | 1,0e-4 | 0,019 | 0,018 |
| 0.02 | 7,1e-5 | 3,4e-5 | 0,0095 | 0,0083 |
| 0.01 | 2,3e-5 | 1,2e-5 | 0,0048 | 0,0036 |
| 0.005 | 8,6e-6 | 3,5e-6 | 0,0024 | 0,0012 |

In diesem Beispiel ist die Angabe also immer etwas zu vorsichtig. Zu beachten:

- Sie erfasst nur den Fehler durch die Panelgröße, nicht falsche Eingaben.
- Jede Kante hat mindestens zwei Panels. Ist das Netz schon so grob, dass doppelt
  so große Panels kaum etwas ändern, meldet `hbem` Code 1400 statt einer Zahl.
- Der zweite Lauf nutzt den Speicher der ersten Matrix und erhöht den
  Spitzenbedarf nicht.

## 6. Behobene Fehler

- **Schreiben über das Array hinaus:** Hatten beide Seiten einer Grenzfläche
  zusätzlich eine Randbedingung, entstanden mehr Zeilen, als die Matrix hatte.
  `hbem` stürzte ab, z. B. mit `solver/tests/003/input/01.bem`. Jetzt wird vorher
  geprüft und „Boundary conditions inconsistent“ gemeldet.
- **`realloc` auf Speicher aus `new[]`:** war undefiniertes Verhalten und ist mit
  `Compress` entfallen.
- **Fehler beim Lösen** wurden ignoriert. Jetzt bricht `hbem` mit einer Meldung ab
  (neuer Code `HBEM_SINGULAR_MATRIX`, 1450).
- **Leerer Suchpfad** (`openfile.cpp`): `Open()` suchte dann nirgends. Jetzt gelten
  `HBEM_FILE_SEARCH_PATH` und danach das aktuelle Verzeichnis. Drei Tests, die
  deshalb fehlschlugen, bestehen wieder.

## 7. Build

- **LAPACK ersetzt UMFPACK.** Unter macOS ist es im System enthalten (Accelerate),
  unter Linux und Windows muss z. B. OpenBLAS installiert sein.
- **`Release` ist Standard.** Ohne Build-Typ wurde vorher nicht optimiert. Ein
  ausdrücklich gesetzter Typ wie `Debug` bleibt erhalten.
- **Anpassungen für Apple Clang:** fehlende Includes in `domaindata.cpp` und
  `vector.cpp`, `double( 0.05 )` statt `0.05d` in `hbem.cpp` (der Typ muss `double`
  sein) und `const` statt `constexpr` für einen `log()`-Wert in Test 002.

```sh
cmake -S . -B OUT
cmake --build OUT
```

## Prüfung

- Alle 15 Tests bestehen, auch mit Address- und Undefined-Behavior-Sanitizer.
- Die vier Beispiele und ein Fall mit gemischten Randbedingungen stimmen bis auf
  1e-11 mit dem alten Programm überein (Panelgröße 0.1).
- Mit Panelgröße 0.01 gilt das ebenfalls, wenn man im alten Programm die Schwelle
  aus Nr. 4 abschaltet.
- Wiederholte Läufe liefern identische Dateien.

## Ausblick: Speicher weiter senken

Die Matrix braucht N² · 8 Byte. Halb so große Panels bedeuten den vierfachen
Speicher und etwa die achtfache LU-Zeit:

| Panelgröße | Panels | Matrix | LU |
|---|---|---|---|
| 0.01 | 6.800 | 0,4 GB | 0,7 s |
| 0.005 | 13.600 | 1,5 GB | 5,3 s |
| 0.0025 | 27.200 | 5,9 GB | 40 s |
| 0.001 | 68.000 | 37 GB | nicht möglich |

`HBEM_SIZE_THRESHOLD` begrenzt die Rechnung auf 32.768 Panels. Bei Beispiel 03
ist deshalb unterhalb von etwa 0.0021 Schluss. `hbem` meldet dann irreführend
„Mesh data inconsistent“, gemeint ist Code 1320 (Größengrenze überschritten).

Von den folgenden Wegen ist noch keiner eingebaut. A und B sind als Prototyp mit
Beispiel 03 gemessen.

**A. Komprimierte Matrix (empfohlen).** Weit entfernte Panels beeinflussen sich
fast gleichförmig. Ihre Matrixblöcke lassen sich durch wenige Spalten und Zeilen
annähern (hierarchische Matrix mit ACA, hier höchstens Rang 12). Gelöst wird
iterativ mit GMRES statt mit LU:

| Panelgröße | Matrix dicht | Matrix komprimiert | LU | Aufbau + GMRES |
|---|---|---|---|---|
| 0.01 | 0,37 GB | 0,03 GB | 0,70 s | 0,04 s |
| 0.005 | 1,48 GB | 0,06 GB | 5,3 s | 0,07 s |
| 0.0025 | 5,92 GB | 0,12 GB | 40 s | 0,14 s |
| 0.001 | 37 GB | 0,34 GB | – | 0,44 s |

Vorkonditionierer und GMRES-Vektoren brauchen bei 0.001 weitere 0,17 GB. Der
relative Fehler gegenüber LU lag bei höchstens 2e-6. Offen ist, wie gut GMRES bei
anderen Geometrien und Materialien konvergiert. Der Aufwand ist hoch, LU sollte
als Alternative erhalten bleiben.

**B. Einfache Genauigkeit mit Nachkorrektur.** Die Matrix wird als `float`
zerlegt, der Fehler anschließend in `double` korrigiert. Das halbiert den
Speicher, die LU-Zerlegung ist 3,5-mal so schnell. Nach vier Schritten beträgt der
Abstand zur `double`-Lösung weniger als 1e-9. Der Aufwand ist gering, das Wachstum
mit N² bleibt aber.

**C. Feine Panels nur an den Ecken.** Der größte Fehler sitzt in den Ecken. Dort
feiner und sonst gröber zu vernetzen, spart Panels bei gleicher Genauigkeit. Der
Gewinn ist nicht gemessen.

## Noch offene Fehler

- **Falsche Randbedingung** (`domaindata.cpp`, `CreateMesh`): Ein Rand ohne
  `.evaluate:` übernimmt das Plugin des vorherigen Rands. Das führt zu falschen
  Ergebnissen.
- **Reine Neumann-Probleme** sind nur bis auf eine Konstante bestimmt. `hbem`
  erkennt das nicht.
- **`NAN` in einem Ganzzahlfeld** (`meshdata.cpp`, `ComputeAreaData`): Der
  gespeicherte Wert ist nicht definiert.
- **`WriteVisit()`** (`areadata.cpp`) meldet auch bei Erfolg einen Fehler.
````

Ergebnis:

```text
The file /Users/thorsten/git/HBem/optimize.md has been updated successfully. (file state is current in your context — no need to Read it back)
```

</details>


**Claude (20:57:28):**

Zwei Zahlen gleiche ich noch exakt mit den Messprotokollen ab: Die Zeit für den Vorkonditionierer fehlte, und der `NAN`-Hinweis des Sanitizers gehört ehrlicherweise dazu.

<details>
<summary>Bash (20:57:32): Correct figures in optimize.md and check names against the code</summary>

```sh
cd /Users/thorsten/git/HBem; perl -CSD -Mutf8 -pi -e 's/0,06 GB \| 5,3 s \| 0,07 s/0,06 GB | 5,3 s | 0,08 s/; s/0,12 GB \| 40 s \| 0,14 s/0,12 GB | 40 s | 0,16 s/; s/0,34 GB \| – \| 0,44 s/0,34 GB | – | 0,48 s/; s/^relative Fehler gegenüber LU lag bei höchstens 2e-6\. Offen ist, wie gut GMRES bei$/relative Fehler gegenüber LU lag bis 0.005 bei höchstens 2e-6. Offen ist, wie gut GMRES bei/; s/^- Alle 15 Tests bestehen, auch mit Address- und Undefined-Behavior-Sanitizer\.$/- Alle 15 Tests bestehen, auch mit Address- und Undefined-Behavior-Sanitizer. In\n  den Solver-Läufen meldet dieser nur noch das unten genannte `NAN`./' optimize.md
grep -nE '0,08 s|0,16 s|0,48 s|bis 0.005 bei|unten genannte' optimize.md; awk 'length>100 && !/^\|/' optimize.md; for f in EstimateAccuracy Compare ParallelFor Expand Kernel HBEM_SINGULAR_MATRIX; do echo "$f: $(grep -rlw $f solver/src solver/include | tr '\n' ' ')"; done
ls -la OUT/solver/src/result.png; rm -f OUT/solver/src/x.dat; git branch --show-current; git status --short | wc -l
```

Ergebnis:

```text
140:  den Solver-Läufen meldet dieser nur noch das unten genannte `NAN`.
174:| 0.005 | 1,48 GB | 0,06 GB | 5,3 s | 0,08 s |
175:| 0.0025 | 5,92 GB | 0,12 GB | 40 s | 0,16 s |
176:| 0.001 | 37 GB | 0,34 GB | – | 0,48 s |
179:relative Fehler gegenüber LU lag bis 0.005 bei höchstens 2e-6. Offen ist, wie gut GMRES bei
EstimateAccuracy: solver/src/hbem.cpp 
Compare: solver/src/hbem.cpp solver/src/areadata.cpp solver/include/areadata.h 
ParallelFor: solver/src/meshdata.cpp solver/include/parallel.h 
Expand: solver/src/hbem.cpp solver/src/meshdata.cpp solver/include/meshdata.h 
Kernel: solver/src/meshdata.cpp 
HBEM_SINGULAR_MATRIX: solver/src/matrix.cpp solver/include/defines.h 
-rw-r--r--  1 thorsten  staff  167567 Dec 25 20:55 OUT/solver/src/result.png
macos-build-fixes
      19
```

</details>


**Claude (20:57:46):**

Geschrieben für (`optimize.md`): dich und den Autor von HBem.

## Was bei 0.001 los ist
Das Netz ist in Ordnung, die Meldung führt in die Irre. Dahinter steckt Code 1320: Die eingebaute Größengrenze von 32.768 Panels ist überschritten. Bei Beispiel 03 geht es bis etwa `-p 0.0021`. Mit 0.001 wären es 68.000 Panels und 37 GB allein für die Matrix, mehr als dein Mac hat.

## Speicher
Halb so große Panels brauchen viermal so viel Speicher und etwa die achtfache LU-Zeit. Zwei Wege habe ich als Prototyp gemessen, eingebaut ist noch keiner:

| Panelgröße | Matrix heute | A: komprimiert | LU heute | A: Lösen |
|---|---|---|---|---|
| 0.005 | 1,5 GB | 0,06 GB | 5,3 s | 0,08 s |
| 0.0025 | 5,9 GB | 0,12 GB | 40 s | 0,16 s |
| 0.001 | 37 GB | 0,34 GB | – | 0,48 s |

- **A, komprimierte Matrix mit iterativem Löser (meine Empfehlung):** Damit wäre 0.001 möglich. Das ist aber viel Arbeit und bisher nur mit Beispiel 03 geprüft.
- **B, Zerlegung in einfacher Genauigkeit mit Nachkorrektur:** Das braucht halb so viel Speicher und macht die LU 3,5-mal so schnell. Es ist wenig Aufwand, verschiebt die Grenze aber nur.

Nötig ist 0.001 hier kaum: Schon bei 0.005 liegt die mittlere Abweichung unter 0,00001.

## Genauigkeit
`hbem` gibt sie jetzt am Ende jedes Laufs aus. Dafür rechnet es noch einmal mit doppelter Panelgröße und vergleicht beide Lösungen. Für `-p 0.005`:

```
#I -- -- Mean:     8.6e-06
#I -- -- Maximum:  0.0024  at (4.5,4.5)
```

Verglichen mit einem viel feineren Lauf war die Angabe bei Beispiel 03 immer etwas zu vorsichtig. Sie kostet bei 0.005 rund 0,9 s, aber keinen zusätzlichen Speicher. Alle 15 Tests bestehen, und die Ausgabedateien sind unverändert.

## Bild und Dokument
- **Bild:** [result.png](OUT/solver/src/result.png) zeigt die Potentiallinien aus deinem Lauf mit 0.005, erzeugt mit deinem `03.plt`. `cntrlines.dat` ist dabei neu entstanden. Das Bild liegt in `OUT`, also vor einem Löschen des Ordners sichern.
- **Dokument:** [optimize.md](optimize.md) erklärt jetzt alle Änderungen mit Messwerten, dazu den Speicher-Ausblick und die noch offenen Fehler.

Alles seit den ersten beiden Commits ist noch nicht committet. Soll ich das tun und dabei auch die irreführende Meldung bei 0.001 korrigieren?


---

## 15. Nutzer (20:59:51)

```text
nicht committen aber was ist mit 0.001 ?
```


**Claude (21:01:55):**

Ich verstehe das so: `-p 0.001` soll laufen. Mit der dichten Matrix geht das nicht, mit der komprimierten schon, und deren Prototyp hat funktioniert. Ich baue ihn deshalb richtig ein, ohne zu committen.

Mein Plan:
- Bis 8192 Panels bleibt es beim bisherigen LU-Weg, deine Standardwerte sind also nicht betroffen.
- Darüber nimmt `hbem` automatisch die komprimierte Matrix.
- Falls der iterative Löser nicht konvergiert, springt LU ein, soweit der Speicher reicht.

<details>
<summary>Write (21:02:02): /Users/thorsten/git/HBem/solver/include/hmatrix.h</summary>

Datei: `/Users/thorsten/git/HBem/solver/include/hmatrix.h`

```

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
```

Ergebnis:

```text
File created successfully at: /Users/thorsten/git/HBem/solver/include/hmatrix.h (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Write (21:02:30): /Users/thorsten/git/HBem/solver/src/hmatrix.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/hmatrix.cpp`

```

#include <algorithm>
#include <float.h>
#include <math.h>

#include "hmatrix.h"
#include "parallel.h"

using namespace HBEM ;



// Clusters are not divided any further if they are smaller than this:

static constexpr size_t LeafSize = 48 ;

// The number of tasks is fixed to ensure that the result of a multiplication
// does not depend on the number of processor cores.

static constexpr size_t TaskCount = 64 ;

// Number of additional rows used to verify each approximation:

static constexpr size_t CheckCount = 4 ;



HMatrix::HMatrix( const std::vector< Site > &Sites, const Coefficient_t &A,
                  double accuracy, double threshold ) :

  size( Sites.size() ) ,
  accuracy( accuracy ) ,
  threshold( threshold ) ,
  Tree() ,
  Blocks() ,
  Tasks()
{
  if ( size == 0 )  return ;
  Partition( Divide( Sites, 0, size ), 0 ) ;
  ParallelFor( Blocks.size(), [ & ]( size_t n )
  {
    if ( Blocks[ n ].lowrank )
      Approximate( Blocks[ n ], A ) ;
    else
      Fill( Blocks[ n ], A ) ;
  } ) ;
  Schedule() ;
}



// Create the cluster tree. If possible, clusters are divided at the boundary
// of two sections, i.e. at the corners of a domain.

int32_t HMatrix::Divide( const std::vector< Site > &Sites,
                         size_t first, size_t last )
{
  Cluster C = { first, last, -1, -1, true,
                + DBL_MAX, - DBL_MAX, + DBL_MAX, - DBL_MAX } ;
  const size_t middle = ( first + last ) / 2 ;
  size_t cut = 0 ;
  size_t best = last - first ;
  for ( size_t n = first ; n < last ; n ++ )
  {
    const Site &S = Sites[ n ] ;
    C.xa = std::min( C.xa, S.position.x ) ;
    C.xo = std::max( C.xo, S.position.x ) ;
    C.ya = std::min( C.ya, S.position.y ) ;
    C.yo = std::max( C.yo, S.position.y ) ;
    C.single &= S.domain == Sites[ first ].domain ;
    if ( n > first && S.section != Sites[ n - 1 ].section )
    {
      const size_t distance = n < middle ? middle - n : n - middle ;
      if ( distance < best )
      {
        best = distance ;
        cut = n ;
      }
    }
  }
  const int32_t index = Tree.size() ;
  Tree.push_back( C ) ;
  if ( last - first > LeafSize )
  {
    if ( cut == 0 )  cut = middle ;
    const int32_t left = Divide( Sites, first, cut ) ;
    const int32_t right = Divide( Sites, cut, last ) ;
    Tree[ index ].left = left ;
    Tree[ index ].right = right ;
  }
  return index ;
}



// Divide the matrix into blocks. A block is approximated if the distance of
// both clusters is large compared to their size & if all of the rows belong
// to the same domain. Otherwise, the coefficients do not vary smoothly.

void HMatrix::Partition( int32_t RowCluster, int32_t ColumnCluster )
{
  const Cluster &R = Tree[ RowCluster ] ;
  const Cluster &C = Tree[ ColumnCluster ] ;
  const double dx = std::max( 0.0, std::max( R.xa - C.xo, C.xa - R.xo ) ) ;
  const double dy = std::max( 0.0, std::max( R.ya - C.yo, C.ya - R.yo ) ) ;
  const double diameter = std::max( hypot( R.xo - R.xa, R.yo - R.ya ) ,
                                    hypot( C.xo - C.xa, C.yo - C.ya ) ) ;
  const bool distant = R.single && diameter < 1.5 * hypot( dx, dy ) ;
  const bool rleaf = R.left < 0 ;
  const bool cleaf = C.left < 0 ;
  const size_t rows = R.last - R.first ;
  const size_t cols = C.last - C.first ;
  if ( distant || ( rleaf && cleaf ) )
  {
    Blocks.push_back( { R.first, rows, C.first, cols, 0, distant, {}, {} } ) ;
  }
  else if ( cleaf || ( !rleaf && rows >= cols ) )
  {
    Partition( R.left, ColumnCluster ) ;
    Partition( R.right, ColumnCluster ) ;
  }
  else
  {
    Partition( RowCluster, C.left ) ;
    Partition( RowCluster, C.right ) ;
  }
}



void HMatrix::Fill( Block &B, const Coefficient_t &A ) const
{
  B.lowrank = false ;
  B.rank = 0 ;
  std::vector< double >().swap( B.V ) ;
  std::vector< double >( B.rows * B.cols ).swap( B.U ) ;
  for ( size_t j = 0 ; j < B.cols ; j ++ )
    for ( size_t i = 0 ; i < B.rows ; i ++ )
      B.U[ j * B.rows + i ] = A( B.row + i, B.col + j ) ;
}



// Adaptive cross approximation: The block is approximated by the sum of
// products U(k) * V(k). In each step the error vanishes in one additional
// row & column. Some further rows are examined at the end, since the error
// is known only for those rows which have been visited.

void HMatrix::Approximate( Block &B, const Coefficient_t &A ) const
{
  const size_t rows = B.rows ;
  const size_t cols = B.cols ;
  std::vector< bool > Visited( rows, false ) ;
  std::vector< double > u( rows ), v( cols ) ;
  double Norm = 0.0 ;                     // Square of the Frobenius norm
  size_t checks = 0 ;
  size_t i = 0 ;
  while ( true )
  {
    Visited[ i ] = true ;
    size_t pivot = 0 ;
    for ( size_t j = 0 ; j < cols ; j ++ )
    {
      v[ j ] = A( B.row + i, B.col + j ) ;
      for ( size_t k = 0 ; k < B.rank ; k ++ )
        v[ j ] -= B.U[ k * rows + i ] * B.V[ k * cols + j ] ;
      if ( fabs( v[ j ] ) > fabs( v[ pivot ] ) )  pivot = j ;
    }
    const double peak = fabs( v[ pivot ] ) ;
    bool accurate = peak <= threshold ||
      peak * sqrt( (double) rows * cols ) <= accuracy * sqrt( Norm ) ;
    if ( !accurate )
    {
      if ( ( B.rank + 1 ) * ( rows + cols ) >= rows * cols )
      {
        Fill( B, A ) ;                    // Not worthwhile ...
        return ;
      }
      double unorm = 0.0 ;
      double vnorm = 0.0 ;
      for ( size_t n = 0 ; n < rows ; n ++ )
      {
        double value = A( B.row + n, B.col + pivot ) ;
        for ( size_t k = 0 ; k < B.rank ; k ++ )
          value -= B.U[ k * rows + n ] * B.V[ k * cols + pivot ] ;
        u[ n ] = value / v[ pivot ] ;
        unorm += u[ n ] * u[ n ] ;
      }
      for ( double value : v )  vnorm += value * value ;
      for ( size_t k = 0 ; k < B.rank ; k ++ )
      {
        double uu = 0.0 ;
        double vv = 0.0 ;
        for ( size_t n = 0 ; n < rows ; n ++ )
          uu += B.U[ k * rows + n ] * u[ n ] ;
        for ( size_t n = 0 ; n < cols ; n ++ )
          vv += B.V[ k * cols + n ] * v[ n ] ;
        Norm += 2.0 * uu * vv ;
      }
      Norm = std::max( Norm + unorm * vnorm, 0.0 ) ;
      B.U.insert( B.U.end(), u.begin(), u.end() ) ;
      B.V.insert( B.V.end(), v.begin(), v.end() ) ;
      B.rank ++ ;
      accurate = unorm * vnorm <= accuracy * accuracy * Norm ;
      if ( !accurate )  checks = 0 ;
    }
    size_t next = rows ;
    if ( accurate )
    {
      if ( checks == CheckCount )  break ;
      const size_t start = ( 2 * checks + 1 ) * rows / ( 2 * CheckCount ) ;
      for ( size_t n = 0 ; n < rows && next == rows ; n ++ )
        if ( !Visited[ ( start + n ) % rows ] )  next = ( start + n ) % rows ;
      checks ++ ;
    }
    else
    {
      for ( size_t n = 0 ; n < rows ; n ++ )
        if ( !Visited[ n ] &&
             ( next == rows || fabs( u[ n ] ) > fabs( u[ next ] ) ) )
          next = n ;
    }
    if ( next == rows )  break ;
    i = next ;
  }
  B.U.shrink_to_fit() ;
  B.V.shrink_to_fit() ;
}



// Distribute the blocks to a number of tasks of roughly the same size:

void HMatrix::Schedule( void )
{
  std::sort( Blocks.begin(), Blocks.end(),
             []( const Block &A, const Block &B )
             {
               return A.row != B.row ? A.row < B.row : A.col < B.col ;
             } ) ;
  const uint64_t share = Storage() / sizeof( double ) / TaskCount + 1 ;
  uint64_t sum = 0 ;
  for ( size_t n = 0 ; n < Blocks.size() ; n ++ )
  {
    const Block &B = Blocks[ n ] ;
    if ( Tasks.empty() || sum >= share )
    {
      Tasks.push_back( { n, n, B.row, B.row } ) ;
      sum = 0 ;
    }
    Task &T = Tasks.back() ;
    T.last = n + 1 ;
    T.end = std::max( T.end, B.row + B.rows ) ;
    sum += B.U.size() + B.V.size() ;
  }
}



void HMatrix::Multiply( const std::vector< double > &x,
                        std::vector< double > &y ) const
{
  std::vector< std::vector< double > > Part( Tasks.size() ) ;
  ParallelFor( Tasks.size(), [ & ]( size_t t )
  {
    const Task &T = Tasks[ t ] ;
    Part[ t ].assign( T.end - T.row, 0.0 ) ;
    for ( size_t n = T.first ; n < T.last ; n ++ )
    {
      const Block &B = Blocks[ n ] ;
      double *z = Part[ t ].data() + ( B.row - T.row ) ;
      const double *xb = x.data() + B.col ;
      const size_t count = B.lowrank ? B.rank : B.cols ;
      for ( size_t k = 0 ; k < count ; k ++ )
      {
        double factor = 0.0 ;
        if ( B.lowrank )
        {
          const double *V = B.V.data() + k * B.cols ;
          for ( size_t j = 0 ; j < B.cols ; j ++ )  factor += V[ j ] * xb[ j ] ;
        }
        else
          factor = xb[ k ] ;
        const double *U = B.U.data() + k * B.rows ;
        for ( size_t i = 0 ; i < B.rows ; i ++ )  z[ i ] += factor * U[ i ] ;
      }
    }
  } ) ;
  y.assign( size, 0.0 ) ;
  for ( size_t t = 0 ; t < Tasks.size() ; t ++ )
    for ( size_t i = 0 ; i < Part[ t ].size() ; i ++ )
      y[ Tasks[ t ].row + i ] += Part[ t ][ i ] ;
}



uint64_t HMatrix::Storage( void ) const
{
  uint64_t count = 0 ;
  for ( const auto &B : Blocks )  count += B.U.size() + B.V.size() ;
  return count * sizeof( double ) ;
}
```

Ergebnis:

```text
File created successfully at: /Users/thorsten/git/HBem/solver/src/hmatrix.cpp (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Write (21:02:34): /Users/thorsten/git/HBem/solver/include/gmres.h</summary>

Datei: `/Users/thorsten/git/HBem/solver/include/gmres.h`

```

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
```

Ergebnis:

```text
File created successfully at: /Users/thorsten/git/HBem/solver/include/gmres.h (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Write (21:02:49): /Users/thorsten/git/HBem/solver/src/gmres.cpp</summary>

Datei: `/Users/thorsten/git/HBem/solver/src/gmres.cpp`

```

#include <float.h>
#include <math.h>

#include "gmres.h"
#include "parallel.h"

using namespace HBEM ;



// LAPACK: Compute the LR factorisation of a matrix in single precision &
// solve a system of linear equations using these factors.

extern "C" {

  void sgetrf_( const int *m, const int *n, float *a, const int *lda,
                int *ipiv, int *info ) ;

  void sgetrs_( const char *trans, const int *n, const int *nrhs,
                const float *a, const int *lda, const int *ipiv,
                float *b, const int *ldb, int *info ) ;

}



typedef std::vector< double > Data_t ;



static double Dot( const Data_t &x, const Data_t &y )
{
  double sum = 0.0 ;
  for ( size_t n = 0 ; n < x.size() ; n ++ )  sum += x[ n ] * y[ n ] ;
  return sum ;
}



double HBEM::Norm( const Data_t &x ) { return sqrt( Dot( x, x ) ) ; }



BlockInverse::BlockInverse( const std::vector< Index_t > &Index,
                            const Coefficient_t &A ) :

  valid( true ) ,
  Index( Index ) ,
  Factors( Index.size() ) ,
  Pivots( Index.size() )
{
  std::vector< int > State( Index.size(), 0 ) ;
  ParallelFor( Index.size(), [ & ]( size_t b )
  {
    const Index_t &I = Index[ b ] ;
    const int n = I.size() ;
    Factors[ b ].resize( I.size() * I.size() ) ;
    Pivots[ b ].resize( I.size() ) ;
    float *Coefficient = Factors[ b ].data() ;
    for ( size_t col : I )
      for ( size_t row : I )  *Coefficient ++ = A( row, col ) ;
    sgetrf_( &n, &n, Factors[ b ].data(), &n, Pivots[ b ].data(),
             &State[ b ] ) ;
  } ) ;
  for ( int s : State )  valid &= s == 0 ;
}



void BlockInverse::Apply( const Data_t &r, Data_t &z ) const
{
  z.assign( r.size(), 0.0 ) ;
  ParallelFor( Index.size(), [ & ]( size_t b )
  {
    const Index_t &I = Index[ b ] ;
    const int n = I.size() ;
    const int nrhs = 1 ;
    int info = 0 ;
    std::vector< float > y( I.size() ) ;
    for ( size_t i = 0 ; i < I.size() ; i ++ )  y[ i ] = r[ I[ i ] ] ;
    sgetrs_( "N", &n, &nrhs, Factors[ b ].data(), &n, Pivots[ b ].data(),
             y.data(), &n, &info ) ;
    for ( size_t i = 0 ; i < I.size() ; i ++ )  z[ I[ i ] ] = y[ i ] ;
  } ) ;
}



bool HBEM::GMRES( const HMatrix &A, const BlockInverse &M, const Data_t &f,
                  Data_t &x, double tolerance, int &steps )
{
  constexpr int Restart = 100 ;           // Limit the storage required
  constexpr int Cycles = 5 ;
  const size_t size = f.size() ;
  const double target = tolerance * Norm( f ) ;
  steps = 0 ;
  x.assign( size, 0.0 ) ;
  Data_t r( f ), w ;
  double residual = Norm( r ) ;
  for ( int c = 0 ; c < Cycles && residual > target ; c ++ )
  {
    std::vector< Data_t > Q, Z, H ;       // Basis, search directions &
    Data_t cosine, sine ;                 // the triangular matrix
    Data_t g( 1, residual ) ;
    for ( double &value : r )  value /= residual ;
    Q.push_back( r ) ;
    int k = 0 ;
    while ( k < Restart && fabs( g[ k ] ) > target )
    {
      Z.push_back( Data_t() ) ;
      M.Apply( Q[ k ], Z[ k ] ) ;
      A.Multiply( Z[ k ], w ) ;
      steps ++ ;
      Data_t h( k + 2, 0.0 ) ;
      for ( int pass = 0 ; pass < 2 ; pass ++ )
      {
        for ( int i = 0 ; i <= k ; i ++ )
        {
          const double d = Dot( Q[ i ], w ) ;
          for ( size_t n = 0 ; n < size ; n ++ )  w[ n ] -= d * Q[ i ][ n ] ;
          h[ i ] += d ;
        }
      }
      h[ k + 1 ] = Norm( w ) ;
      for ( int i = 0 ; i < k ; i ++ )
      {
        const double value = cosine[ i ] * h[ i ] + sine[ i ] * h[ i + 1 ] ;
        h[ i + 1 ] = cosine[ i ] * h[ i + 1 ] - sine[ i ] * h[ i ] ;
        h[ i ] = value ;
      }
      const double length = hypot( h[ k ], h[ k + 1 ] ) ;
      if ( !( length > DBL_MIN ) )  return false ;
      if ( h[ k + 1 ] > DBL_MIN )
      {
        const double factor = 1.0 / Norm( w ) ;
        for ( double &value : w )  value *= factor ;
      }
      Q.push_back( w ) ;
      cosine.push_back( h[ k ] / length ) ;
      sine.push_back( h[ k + 1 ] / length ) ;
      h[ k ] = length ;
      g.push_back( - sine[ k ] * g[ k ] ) ;
      g[ k ] *= cosine[ k ] ;
      H.push_back( h ) ;
      k ++ ;
    }
    for ( int i = k - 1 ; i >= 0 ; i -- )
    {
      for ( int j = i + 1 ; j < k ; j ++ )  g[ i ] -= H[ j ][ i ] * g[ j ] ;
      g[ i ] /= H[ i ][ i ] ;
      for ( size_t n = 0 ; n < size ; n ++ )  x[ n ] += g[ i ] * Z[ i ][ n ] ;
    }
    A.Multiply( x, w ) ;
    for ( size_t n = 0 ; n < size ; n ++ )  r[ n ] = f[ n ] - w[ n ] ;
    residual = Norm( r ) ;
  }
  return residual <= target ;
}
```

Ergebnis:

```text
File created successfully at: /Users/thorsten/git/HBem/solver/src/gmres.cpp (file state is current in your context — no need to Read it back)
```

</details>

<details>
<summary>Bash (21:02:50): cd /Users/thorsten/git/HBem; grep -n 'int MeshData::Assemble' -A 22 solver/src/meshdata.cpp | head -</summary>

```sh
cd /Users/thorsten/git/HBem; grep -n 'int MeshData::Assemble' -A 22 solver/src/meshdata.cpp | head -40; sed -n 60,68p solver/include/defines.h; grep -n 'include' solver/src/meshdata.cpp; sed -n 18,52p solver/src/hbem.cpp; sed -n 138,190p solver/src/hbem.cpp
```

Ergebnis:

```text
144:int MeshData::Assemble( Matrix &A, Vector &f ) const
145-{
146-  const size_t N = Panel.size() ;
147-  for ( size_t n = 0 ; n < N ; n ++ )     // Make sure that the number of
148-  {                                       // conditions & unknowns match
149-    const PointData &P = Panel[ n ] ;
150-    if ( P.index != 2 * n )  return HBEM_COLLOCATION_MATRIX_BROKEN ;
151-    if ( P.interface )
152-    {
153-      const size_t m = P.match / 2 ;
154-      if ( m >= N || Panel[ m ].match != P.index || P.epsilon == 0.0 )
155-        return HBEM_COLLOCATION_MATRIX_BROKEN ;
156-      if ( P.match < P.index && P.valid_bc )  // TODO: problem treatment?
157-        return HBEM_COLLOCATION_MATRIX_BROKEN ;
158-    }
159-    else if ( !P.valid_bc || ( P.c0 == 0.0 && P.c1 == 0.0 ) )
160-      return HBEM_COLLOCATION_MATRIX_BROKEN ;
161-  }
162-  const int state = A.Resize( N ) ;
163-  if ( state )  return state ;
164-  f.Resize( N ) ;
165-
166-  // Each panel merely modifies columns of its own, but all of them contribute
#define HBEM_NO_WARNING_MESSAGES      4   // control the verbosity of
#define HBEM_NO_PROGRESS_REPORTS      8   // the solver's log messages

#define HBEM_DEFAULT_VERBOSITY        8   // Default verbosity level

#define HBEM_SIZE_THRESHOLD ( 1 << 16 )   // Limit the total number of
                                          // degrees of freedom

#define HBEM_SHELL_ENV_SEARCHPATH   "HBEM_FILE_SEARCH_PATH"
2:#include <algorithm>
3:#include <fstream>
4:#include <math.h>
5:#include <float.h>
7:#include "defines.h"
8:#include "vector.h"
9:#include "edgedata.h"
10:#include "areadata.h"
11:#include "meshdata.h"
12:#include "parallel.h"
// Solve the problem once more with panels twice as long & compare the result
// to the area data "Area" computed from the mesh "M0". The deviation is a
// measure of the error caused by the finite size of the panels. The matrix "A"
// is overwritten in order to avoid another allocation of memory.

static int EstimateAccuracy( DomainData &BEMData, const MeshData &M0,
                             const AreaData &Area, double panelsize,
                             double width, Matrix &A, Deviation &D )
{
  MeshData M1 ;
  const int Level = BEMData.ChangeLogLevel( HBEM_NO_WARNING_MESSAGES ) ;
  int error = BEMData.CreateMesh( M1, 2.0 * panelsize ) ;
  BEMData.ChangeLogLevel( Level ) ;
  if ( error )  return error ;

  // Each edge is made up of two panels at least. Hence, the number of panels
  // may hardly change if the mesh is very coarse already.

  if ( 3 * M1.PanelCount() > 2 * M0.PanelCount() )
    return HBEM_INSUFFICIENT_AREADATA ;
  Vector x, y, f ;
  error = M1.Assemble( A, f ) ;
  if ( error )  return error ;
  error = A.Solve( y, f ) ;
  if ( error )  return error ;
  M1.Expand( x, y ) ;
  AreaData Coarse( width, width ) ;
  error = M1.ComputeAreaData( Coarse, x ) ;
  return error ? error : Area.Compare( Coarse, D ) ;
}



int main( int argc, const char *argv[] )
{
  Opts -> QueryOption( Opt, WIDTH ) ;
  const double panelsize = Opt ;
  MeshData M0 ;
  fprintf( Log, "\n\n#I Creating the surface mesh ..." ) ;
  int error = BEMData.CreateMesh( M0, panelsize ) ;
  if ( error > 0 )
  {
    fprintf( Log, "\n#E Mesh data inconsistent -- Aborting." ) ;
    if ( Out )  fclose( Out ) ;
    return error ;
  }
  fprintf( Log, "\n#I Mesh creation successful." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  fprintf( Log, "\n\n#I Assembling the BEM matrix ..." ) ;
  Matrix A ;
  Vector x, y, f ;
  error = M0.Assemble( A, f ) ;
  if ( error > 0 )
  {
    if ( error == HBEM_COLLOCATION_MATRIX_BROKEN )
      fprintf( Log, "\n#E Boundary conditions inconsistent -- Aborting." ) ;
    else
      fprintf( Log, "\n#E Memory allocation problems -- Aborting." ) ;
    if ( Out )  fclose( Out ) ;
    return error ;
  }
  fprintf( Log, "\n#I Matrix assembly successful." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  fprintf( Log, "\n\n#I Computing the LR factorisation ..." ) ;
  error = A.Solve( y, f ) ;
  if ( error > 0 )
  {
    fprintf( Log, "\n#E Linear BEM equations unsolvable -- Aborting." ) ;
    if ( Out )  fclose( Out ) ;
    return error ;
  }
  M0.Expand( x, y ) ;
  fprintf( Log, "\n#I Factorisation complete." ) ;
  fprintf( Log, "\n#I Linear BEM equations solved." ) ;
  fprintf( Log, "\n\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
  T0.Stop() ;
  T0.Continue() ;
  fprintf( Log, "\n\n#I Recovering volume data ..." ) ;
  Opts -> QueryOption( Opt, MESH ) ;
  const double width = Opt ;
  fprintf( Log, "\n#I -- Mesh width: %g", width ) ;
  AreaData Area( width, width ) ;
  error = M0.ComputeAreaData( Area, x ) ;
  fprintf( Log, "\n#I Volume data reconstructed." ) ;
```

</details>


**Claude (21:03:03):**

Jetzt die Anbindung an Netz und Programmablauf.

<details>
<summary>Bash (21:03:42): Integrate the compressed solver, build, first run with 0.001</summary>

```sh
cd /Users/thorsten/git/HBem; cat > /private/tmp/claude-501/s/741670467803/scratchpad/einbau.py <<'E'
import re
def sub(p, pairs):
    s=open(p,encoding='utf-8').read()
    for a,b in pairs:
        assert s.count(a)==1,(p,s.count(a),a[:70])
        s=s.replace(a,b)
    open(p,'w',encoding='utf-8').write(s)
sub('solver/include/defines.h',[('#define HBEM_SINGULAR_MATRIX 1450\n','#define HBEM_SINGULAR_MATRIX 1450\n#define HBEM_NO_CONVERGENCE 1460\n'),
('''#define HBEM_SIZE_THRESHOLD ( 1 << 16 )   // Limit the total number of
                                          // degrees of freedom
''','''#define HBEM_SIZE_THRESHOLD ( 1 << 20 )   // Limit the total number of
                                          // degrees of freedom

#define HBEM_DENSE_LIMIT        8192      // Use a compressed matrix if there
                                          // are more panels than this
#define HBEM_DENSE_MAXIMUM ( 1 << 15 )    // Never create a dense matrix if
                                          // there are more panels than this
''')])
sub('solver/src/CMakeLists.txt',[('"meshdata.cpp" "matrix.cpp" "pointdata.cpp" )','"meshdata.cpp" "matrix.cpp" "pointdata.cpp"\n              "hmatrix.cpp" "gmres.cpp" )')])
sub('solver/include/meshdata.h',[('''class MeshData {

  public:
''','''// Describe the solution of the BEM equations with a compressed matrix:

struct SolverData {

  uint64_t  storage ;         // Storage required for the matrix in bytes
  int       steps ;           // Number of iterations
  double    residual ;        // Relative error of the BEM equations

} ;



class MeshData {

  public:
'''),('''   void Expand( HBEM::Vector &x, const HBEM::Vector &y ) const ;
''','''   void Expand( HBEM::Vector &x, const HBEM::Vector &y ) const ;
   int SolveCompressed( HBEM::Vector &x, SolverData &Data ) const ;
'''),('''  private:

    std::string                     Name ;
''','''  private:

    int CheckConditions( void ) const ;
    double Coefficient( size_t row, size_t col ) const ;

  private:

    std::string                     Name ;
''')])
p='solver/src/meshdata.cpp'
s=open(p,encoding='utf-8').read()
a=s.index('int MeshData::Assemble( Matrix &A, Vector &f ) const\n'); b=s.index('  const int state = A.Resize( N ) ;')
loop=s[a:b]
c=s.index('// The potential u & its normal derivative q must satisfy')
check=loop.replace('int MeshData::Assemble( Matrix &A, Vector &f ) const','int MeshData::CheckConditions( void ) const')
check=check.replace('''  for ( size_t n = 0 ; n < N ; n ++ )     // Make sure that the number of
  {                                       // conditions & unknowns match
''','''  for ( size_t n = 0 ; n < N ; n ++ )
  {
''')
check='// Make sure that the number of conditions & unknowns match:\n\n'+check+'  return 0 ;\n}\n\n\n\n'
s=s[:c]+check+s[c:a]+'''int MeshData::Assemble( Matrix &A, Vector &f ) const
{
  int state = CheckConditions() ;
  if ( state )  return state ;
  const size_t N = Panel.size() ;
  state = A.Resize( N ) ;'''+s[b+len('  const int state = A.Resize( N ) ;'):]
new='''// Compute a single coefficient of the matrix created by "Assemble":

double MeshData::Coefficient( size_t row, size_t col ) const
{
  const PointData &P = Panel[ row ] ;
  const PointData &Q = Panel[ col ] ;
  double sl, dl ;
  if ( Q.interface )
  {
    const PointData &R = Panel[ Q.match / 2 ] ;
    const bool First = Q.index < Q.match ;
    double value = 0.0 ;
    if ( P.domain == Q.domain )
    {
      Kernel( P.midpoint, Q, sl, dl ) ;
      value += First ? dl : sl * R.epsilon / Q.epsilon ;
    }
    if ( P.domain == R.domain )
    {
      Kernel( P.midpoint, R, sl, dl ) ;
      value += First ? dl : - sl ;
    }
    return value ;
  }
  if ( P.domain != Q.domain )  return 0.0 ;
  Kernel( P.midpoint, Q, sl, dl ) ;
  return fabs( Q.c0 ) >= fabs( Q.c1 ) ? - sl - dl * Q.c1 / Q.c0
                                      : dl + sl * Q.c0 / Q.c1 ;
}



// Solve the BEM equations without storing the matrix as a whole. This is the
// only option for a large number of panels since the storage required by the
// methods "Assemble" & "Matrix::Solve" is proportional to its square.

int MeshData::SolveCompressed( Vector &x, SolverData &Data ) const
{
  constexpr double Accuracy = 1e-10 ;     // Error of the approximation
  constexpr double Tolerance = 1e-10 ;    // Terminate the iteration
  constexpr double Acceptable = 1e-7 ;    // Error of the final result
  constexpr size_t BlockSize = 400 ;
  constexpr size_t Samples = 256 ;
  Data = { 0, 0, 0.0 } ;
  const int state = CheckConditions() ;
  if ( state )  return state ;
  const size_t N = Panel.size() ;
  if ( N == 0 )  return HBEM_UNDEFINED_MATRIX ;

  // The columns which belong to a normal derivative are scaled such that the
  // magnitude of the coefficients does not depend on the unit of length.

  vector< Site > Sites( N ) ;
  vector< double > Scale( N, 1.0 ) ;
  double x0 = DBL_MAX, x1 = - DBL_MAX ;
  double y0 = DBL_MAX, y1 = - DBL_MAX ;
  double width = DBL_MAX ;
  int32_t section = 0 ;
  for ( size_t n = 0 ; n < N ; n ++ )
  {
    const PointData &P = Panel[ n ] ;
    if ( n > 0 )
    {
      const PointData &O = Panel[ n - 1 ] ;
      const double cosine = O.normal.x * P.normal.x + O.normal.y * P.normal.y ;
      if ( O.domain != P.domain || O.boundary != P.boundary || cosine < 0.9 )
        section ++ ;
    }
    Sites[ n ] = { P.midpoint, P.domain, section } ;
    if ( P.interface ? P.match < P.index : fabs( P.c0 ) >= fabs( P.c1 ) )
      Scale[ n ] = 1.0 / P.panelsize ;
    x0 = min( x0, P.midpoint.x ) ;
    x1 = max( x1, P.midpoint.x ) ;
    y0 = min( y0, P.midpoint.y ) ;
    y1 = max( y1, P.midpoint.y ) ;
    width = min( width, P.panelsize ) ;
  }
  auto A = [ & ]( size_t row, size_t col )
  {
    return Scale[ col ] * Coefficient( row, col ) ;
  } ;

  // Coefficients which are smaller than this are due to rounding errors:

  const double threshold = Accuracy * width / hypot( x1 - x0, y1 - y0 ) / 8.0 ;
  const HMatrix H( Sites, A, Accuracy, threshold ) ;
  Data.storage = H.Storage() ;

  // Adjacent panels & their counterparts across an interface are grouped:

  vector< BlockInverse::Index_t > Index ;
  for ( size_t n = 0 ; n < N ; n ++ )
  {
    const PointData &P = Panel[ n ] ;
    if ( P.interface && P.match < P.index )  continue ;
    if ( Index.empty() || Index.back().size() >= BlockSize ||
         Panel[ Index.back()[ 0 ] ].domain != P.domain ||
         Panel[ Index.back()[ 0 ] ].boundary != P.boundary )
      Index.push_back( BlockInverse::Index_t() ) ;
    Index.back().push_back( n ) ;
    if ( P.interface )  Index.back().push_back( P.match / 2 ) ;
  }
  const BlockInverse M( Index, A ) ;
  if ( !M.Valid() )  return HBEM_NO_CONVERGENCE ;

  // Compute the right hand side, please refer to the method "Assemble":

  vector< double > f( N, 0.0 ), y ;
  ParallelFor( N, [ & ]( size_t i )
  {
    const PointData &P = Panel[ i ] ;
    double sl, dl ;
    for ( const auto &Q : Panel )
    {
      if ( Q.interface || Q.domain != P.domain || Q.cr == 0.0 )  continue ;
      Kernel( P.midpoint, Q, sl, dl ) ;
      f[ i ] += fabs( Q.c0 ) >= fabs( Q.c1 ) ? - dl * ( Q.cr / Q.c0 )
                                             : sl * ( Q.cr / Q.c1 ) ;
    }
  } ) ;
  const bool converged = GMRES( H, M, f, y, Tolerance, Data.steps ) ;

  // Verify the result for some of the equations by means of the coefficients
  // proper in order to detect any problems caused by the approximation:

  const size_t count = min( N, Samples ) ;
  vector< double > Error( count, 0.0 ) ;
  ParallelFor( count, [ & ]( size_t n )
  {
    const size_t i = n * N / count ;
    Error[ n ] = - f[ i ] ;
    for ( size_t j = 0 ; j < N ; j ++ )  Error[ n ] += A( i, j ) * y[ j ] ;
  } ) ;
  const double norm = Norm( f ) * sqrt( (double) count / N ) ;
  Data.residual = norm > 0.0 ? Norm( Error ) / norm : Norm( Error ) ;
  if ( !converged || !( Data.residual < Acceptable ) )
    return HBEM_NO_CONVERGENCE ;
  Vector Result( N ) ;
  for ( size_t n = 0 ; n < N ; n ++ )  Result( n ) = Scale[ n ] * y[ n ] ;
  Expand( x, Result ) ;
  return 0 ;
}



'''
q=s.index('int MeshData::Query('); s=s[:q]+new+s[q:]
s=s.replace('#include "meshdata.h"\n#include "parallel.h"\n','#include "meshdata.h"\n#include "parallel.h"\n#include "hmatrix.h"\n#include "gmres.h"\n',1)
open(p,'w',encoding='utf-8').write(s)
h=open('solver/src/hbem.cpp',encoding='utf-8').read()
i=h.index('  fprintf( Log, "\\n\\n#I Assembling the BEM matrix ..." ) ;'); j=h.index('  fprintf( Log, "\\n\\n#I Recovering volume data ..." ) ;')
block=h[i:j]
block=block.replace('  Matrix A ;\n  Vector x, y, f ;\n','')
ind=''.join(('  '+l if l.strip() else l) for l in block.splitlines(True))
pre='''  Matrix A ;
  Vector x, y, f ;
  bool solved = false ;
  if ( M0.PanelCount() > HBEM_DENSE_LIMIT )
  {
    const uint64_t count = M0.PanelCount() ;
    const double dense = 8e-9 * count * count ;
    SolverData S ;
    fprintf( Log, "\\n\\n#I Solving the compressed BEM equations ..." ) ;
    fflush( Log ) ;
    error = M0.SolveCompressed( x, S ) ;
    solved = error == 0 ;
    if ( solved || error == HBEM_NO_CONVERGENCE )
    {
      fprintf( Log, "\\n#I -- Number of panels:  %i", (int) count ) ;
      fprintf( Log, "\\n#I -- Matrix storage:  %.3g GB", 1e-9 * S.storage ) ;
      fprintf( Log, "  (uncompressed: %.3g GB)", dense ) ;
      fprintf( Log, "\\n#I -- Iterations:  %i", S.steps ) ;
      fprintf( Log, "\\n#I -- Residual:  %.2g", S.residual ) ;
    }
    if ( solved )
      fprintf( Log, "\\n#I Linear BEM equations solved." ) ;
    else if ( error == HBEM_NO_CONVERGENCE && count <= HBEM_DENSE_MAXIMUM )
      fprintf( Log, "\\n#A No convergence -- Using the LR factorisation." ) ;
    else
    {
      if ( error == HBEM_COLLOCATION_MATRIX_BROKEN )
        fprintf( Log, "\\n#E Boundary conditions inconsistent -- Aborting." ) ;
      else
        fprintf( Log, "\\n#E Linear BEM equations unsolvable -- Aborting." ) ;
      if ( Out )  fclose( Out ) ;
      return error ;
    }
    fprintf( Log, "\\n\\n#I Elapsed time: %i ms", T0.RealTime() / 1000 ) ;
    T0.Stop() ;
    T0.Continue() ;
  }
  if ( !solved )
  {
'''
h=h[:i]+pre+ind+'  }\n'+h[j:]
def one(a,b):
    global h
    assert h.count(a)==1,(h.count(a),a[:60]); h=h.replace(a,b)
one('''    fprintf( Log, "\\n#E Mesh data inconsistent -- Aborting." ) ;''','''    if ( error == HBEM_SIZE_LIMIT_EXCEEDED )
      fprintf( Log, "\\n#E Too many panels, increase their size -- Aborting." ) ;
    else
      fprintf( Log, "\\n#E Mesh data inconsistent -- Aborting." ) ;''')
one('''  Vector x, y, f ;
  error = M1.Assemble( A, f ) ;
  if ( error )  return error ;
  error = A.Solve( y, f ) ;
  if ( error )  return error ;
  M1.Expand( x, y ) ;
''','''  Vector x ;
  error = HBEM_NO_CONVERGENCE ;
  if ( M1.PanelCount() > HBEM_DENSE_LIMIT )
  {
    SolverData S ;
    error = M1.SolveCompressed( x, S ) ;
  }
  if ( error == HBEM_NO_CONVERGENCE && M1.PanelCount() <= HBEM_DENSE_MAXIMUM )
  {
    Vector y, f ;
    error = M1.Assemble( A, f ) ;
    if ( error )  return error ;
    error = A.Solve( y, f ) ;
    if ( error )  return error ;
    M1.Expand( x, y ) ;
  }
  if ( error )  return error ;
''')
open('solver/src/hbem.cpp','w',encoding='utf-8').write(h)
E
python3 -I /private/tmp/claude-501/s/741670467803/scratchpad/einbau.py && cmake -S . -B OUT > /dev/null && cmake --build OUT -j10 > OUT/build.log 2>&1; echo "build $?"; grep -E 'error|warning: ' -A3 OUT/build.log | grep -v nonportable | head -30; awk 'length>80{print FILENAME": "FNR}' solver/src/{hbem,hmatrix,gmres,meshdata}.cpp solver/include/{hmatrix,gmres,meshdata}.h; git diff --check
cd /private/tmp/claude-501/s/741670467803/scratchpad/p001 && I=/Users/thorsten/git/HBem/solver/tests/001/input/03.bem && /usr/bin/time -l perl -e 'alarm 50; exec @ARGV' /Users/thorsten/git/HBem/OUT/solver/src/hbem -i $I -p 0.001 -o n001.dat > n001.log 2> n001.time; echo "exit $?"; sed -n '/Solving/,$p' n001.log; awk '/real/{print $1 " s"} /maximum res/{printf "%.2f GB\n",$1/1e9}' n001.time
```

Weitere Parameter: `{"timeout": 115000}`

Ergebnis:

```text
build 0
    7 | #include "export_BCB.h"
      |          ^~~~~~~~~~~~~~
      |          "export_bcb.h"
--
    7 | #include "export_BCA.h"
      |          ^~~~~~~~~~~~~~
      |          "export_bca.h"
--
    7 | #include "export_BCC.h"
      |          ^~~~~~~~~~~~~~
      |          "export_bcc.h"
solver/src/hbem.cpp: 75
exit 0
#I Solving the compressed BEM equations ...
#I -- Number of panels:  68000
#I -- Matrix storage:  0.356 GB  (uncompressed: 37 GB)
#I -- Iterations:  59
#I -- Residual:  7.2e-11
#I Linear BEM equations solved.

#I Elapsed time: 1684 ms

#I Recovering volume data ...
#I -- Mesh width: 0.05
#I Volume data reconstructed.

#I Elapsed time: 1919 ms

#I Storing the numerical results ...
#I -- File name: n001.dat
#I Output file created.

#I Elapsed time: 13 ms

#I Estimating the accuracy ...
#I -- Deviation from the solution for panel size 0.002:
#I -- -- Mean:     1.1e-06
#I -- -- Maximum:  0.00048  at (4.5,4.5)

#I Elapsed time: 1465 ms

#I Total elapsed time: 5099 ms
5.36 s
0.61 GB
Shell cwd was reset to /Users/thorsten/git/HBem
```

</details>


---

## 16. Nutzer (21:03:04, während der laufenden Arbeit gesendet)

```text
> A, komprimierte Matrix mit iterativem Löser (meine Empfehlung)
bauen, wenn noch nicht erfolgt
```

<details>
<summary>Bash (21:04:19): Compare compressed and LU solver on difficult geometries</summary>

```sh
cd /Users/thorsten/git/HBem; R=$PWD; S=/private/tmp/claude-501/s/741670467803/scratchpad; V=$S/verg; mkdir -p $V/komp $V/lu; I=$R/solver/tests/001/input
sed -e 's/HBEM_DENSE_LIMIT        8192/HBEM_DENSE_LIMIT 0/' -e 's/HBEM_DENSE_MAXIMUM ( 1 << 15 )/HBEM_DENSE_MAXIMUM 0/' solver/include/defines.h > $V/komp/defines.h
sed -e 's/HBEM_DENSE_LIMIT        8192/HBEM_DENSE_LIMIT 100000000/' solver/include/defines.h > $V/lu/defines.h
G=$(dirname $(dirname $(find OUT -name cmdexport.h | head -1))); L=$(find OUT -name libCmdLine.a); INC=(-I$R -Isolver/include -Ilibs/cmdline/interface -I$G -DCMDLINE_STATIC_DEFINE)
for v in komp lu; do c++ -O3 -I$V/$v $INC solver/src/hbem.cpp OUT/solver/src/CMakeFiles/BEMLIB.dir/*.o $L -framework Accelerate -o $V/hbem_$v & done
c++ -O1 -g -fsanitize=address,undefined -I$V/komp $INC solver/src/*.cpp $L -framework Accelerate -o $V/hbem_asan & c++ -O1 -g -fsanitize=thread -I$V/komp $INC solver/src/*.cpp $L -framework Accelerate -o $V/hbem_tsan & wait
cat > $V/gen.py <<'E'
import math,sys
d=sys.argv[1]
def write(name,pts,segs,doms):
    o=['.type:','hbem-domain-data','.format:','1.0','.name:',name,'.created:','x','.points:']
    o+=['%d %.15e %.15e'%(i+1,x,y) for i,(x,y) in enumerate(pts)]
    for i,(m,v) in enumerate(segs): 
        o+=['.segment:',str(i+1),'.material:',str(m),'.vertices:']+[' '.join(map(str,v[k:k+20])) for k in range(0,len(v),20)]
    for k,(sg,e,bs) in enumerate(doms):
        o+=['.domain:',str(sg*(k+1)),'.constant:',repr(e)]
        for j,(s,mat) in enumerate(bs):
            o+=['.boundary:',str(j+1),'.segments:',' '.join(map(str,s))]
            if mat: o+=['.materials:']+mat
    open(d+'/'+name+'.bem','w').write('\n'.join(o+['.end',''])) 
D=['1 1 0 15.0','3 0 1 0.0','5 1 0 -15.0']
def sq(r,t=0,s=1): 
    c,q=math.cos(t),math.sin(t); return [(s*(c*x-q*y),s*(q*x+c*y)) for x,y in ((-r,-r),(r,-r),(r,r),(-r,r))]
S=[(2,[1,2]),(4,[2,3]),(2,[3,4]),(4,[4,1]),(1,[5,6]),(3,[6,7]),(5,[7,8]),(3,[8,5])]
def two(n,t,s,e1,e2,ri=2.0): write(n,sq(ri,t,s)+sq(4.5,t,s),S,[(1,e1,[([-4,-3,-2,-1],None),([5,6,7,8],D)]),(1,e2,[([1,2,3,4],None)])])
two('schraeg',0.3,1,1.0,8.0); two('winzig',0.3,1e-4,1.0,8.0); two('riesig',0.3,1e4,1.0,8.0)
two('eps1e5',0.1,1,1.0,1e5); two('eps1e-5',0.1,1,1.0,1e-5); two('spalt',0.0,1,1.0,8.0,4.48)
n=360
def ring(r,k,wob=0): return [((r+wob*math.cos(5*2*math.pi*i/k))*math.cos(2*math.pi*i/k),(r+wob*math.cos(5*2*math.pi*i/k))*math.sin(2*math.pi*i/k)) for i in range(k)]
o=ring(4,n); inn=ring(2,240,0.4)
P=o+inn; a=list(range(1,n+1))+[1]; b=[n+1+i for i in range(240)]+[n+1]
write('rund',P,[(1,a[:n//4+1]),(3,a[n//4:n//2+1]),(5,a[n//2:3*n//4+1]),(3,a[3*n//4:]),(2,b)],[(1,1.0,[([1,2,3,4],D),([-5],None)]),(1,5.0,[([5],None)])])
z=[]; 
for i in range(200): z.append((-4+8*i/200.0,-3+(0.02 if i%2 else 0)))
z+=[(4,-3),(4,3),(-4,3)]; m=len(z)
write('zacken',z,[(1,list(range(1,202))),(3,[201,202]),(5,[202,203]),(3,[203,1])],[(1,1.0,[([1,2,3,4],D)])])
c=[(0,0)]; x=0
for i in range(12): c+=[(x+0.25,0),(x+0.25,3),(x+0.3,3),(x+0.3,0)] ; x+=0.3
c+=[(x+0.25,0),(x+0.25,4),(0,4)]; m=len(c)
write('kamm',c,[(1,list(range(1,m-1))),(3,[m-2,m-1]),(5,[m-1,m]),(3,[m,1])],[(1,1.0,[([1,2,3,4],D)])])
E
python3 -I $V/gen.py $V; cp $S/neu/t/robin.bem $S/neu/t/neumann.bem $I/0[1-4].bem $V/
cd $V; cmpf() { paste <(grep -v '^#' $1) <(grep -v '^#' $2) | awk 'NF==6{if(($3~/nan/)!=($6~/nan/)){b++;next} if($3~/nan/)next;e=$3-$6;if(e<0)e=-e;if(e>m)m=e;a=$3<0?-$3:$3;if(a>g)g=a;n++}END{printf "max Diff %.1e bei Werten bis %.3g (rel. %.1e) NaN %d",m,g,m/g,b+0}'; }
one() { n=$1; p=$2; w=$3; for v in lu komp; do perl -e 'alarm 50; exec @ARGV' ./hbem_$v -i $n.bem -p $p -w $w -u -m $R/OUT/modules -o $v$n.dat > $v$n.log 2>&1; done; printf "%-8s N=%-6s %-18s it %-4s res %-8s %s %s\n" $n "$(grep -oE 'panels:.*' komp$n.log | grep -oE '[0-9]+')" "$(grep -oE 'storage: .*' komp$n.log | sed -E 's/storage: +//; s/uncompressed: //')" "$(grep -oE 'Iterations:.*' komp$n.log | grep -oE '[0-9]+')" "$(grep Residual komp$n.log | awk '{print $NF}')" "$(cmpf lu$n.dat komp$n.dat)" "$(grep -hE '#E|#A' lu$n.log komp$n.log | tr '\n' ' ')"; }
( one 01 0.01 0.2; one 02 0.01 0.2 ) & ( one 03 0.01 0.2; one 04 0.0002 0.2 ) & ( one robin 0.01 0.2; one neumann 0.02 0.2 ) & ( one schraeg 0.01 0.2; one spalt 0.01 0.2 ) & wait
( one winzig 1e-6 2e-5; one riesig 100 2000 ) & ( one eps1e5 0.01 0.2; one eps1e-5 0.01 0.2 ) & ( one rund 0.01 0.2; one zacken 0.004 0.2 ) & ( one kamm 0.02 0.1 ) & wait
```

Weitere Parameter: `{"timeout": 115000}`

Ergebnis:

```text
01       N=4800   0.0162 GB  (0.184 GB) it 30   res 1.2e-10  max Diff 3.1e-09 bei Werten bis 90 (rel. 3.5e-11) NaN 0 
02       N=3200   0.00787 GB  (0.0819 GB) it 25   res 8.4e-11  max Diff 6.6e-10 bei Werten bis 16 (rel. 4.1e-11) NaN 0 
robin    N=6800   0.029 GB  (0.37 GB) it 35   res 5.4e-11  max Diff 3.9e-08 bei Werten bis 34.7 (rel. 1.1e-09) NaN 0 
schraeg  N=6800   0.0282 GB  (0.37 GB) it 43   res 5.9e-11  max Diff 2.5e-09 bei Werten bis 15 (rel. 1.7e-10) NaN 0 
03       N=6800   0.0272 GB  (0.37 GB) it 40   res 5.1e-11  max Diff 3.0e-09 bei Werten bis 15 (rel. 2.0e-10) NaN 0 
neumann  N=3400   0.0122 GB  (0.0925 GB) it 28   res 5.9e-11  max Diff 2.0e-01 bei Werten bis 3.65 (rel. 5.4e-02) NaN 0 
04       N=4000   0.00994 GB  (0.128 GB) it 18   res 7.3e-11  max Diff 1.9e-09 bei Werten bis 43.3 (rel. 4.3e-11) NaN 0 
spalt    N=10768  0.0672 GB  (0.928 GB) it 90   res 1.5e-10  max Diff 4.1e-09 bei Werten bis 15 (rel. 2.8e-10) NaN 0 
kamm     N=4372   0.0584 GB  (0.153 GB) it 70   res 8.4e-11  max Diff 3.0e-09 bei Werten bis 15 (rel. 2.0e-10) NaN 0 
rund     N=5000   0.0322 GB  (0.2 GB) it 37   res 4.8e-11  max Diff 8.5e-10 bei Werten bis 14.9 (rel. 5.7e-11) NaN 0 
winzig   N=6800   0.027 GB  (0.37 GB) it 64   res 1e-10    max Diff 1.7e-09 bei Werten bis 15 (rel. 1.2e-10) NaN 0 
eps1e5   N=6800   0.027 GB  (0.37 GB) it 39   res 9.6e-11  max Diff 1.7e-09 bei Werten bis 15 (rel. 1.1e-10) NaN 0 
zacken   N=7200   0.0211 GB  (0.415 GB) it 33   res 4e-10    max Diff 2.8e-08 bei Werten bis 15 (rel. 1.9e-09) NaN 0 
riesig   N=6800   0.027 GB  (0.37 GB) it 69   res 5.9e-11  max Diff 2.3e-09 bei Werten bis 15 (rel. 1.5e-10) NaN 0 
eps1e-5  N=6800   0.0275 GB  (0.37 GB) it 45   res 8.7e-11  max Diff 5.5e-09 bei Werten bis 15.8 (rel. 3.5e-10) NaN 0
Shell cwd was reset to /Users/thorsten/git/HBem
```

</details>

<details>
<summary>Bash (21:04:57): Add a solver test, run sanitizers and fallback checks</summary>

```sh
cd /Users/thorsten/git/HBem; R=$PWD; S=/private/tmp/claude-501/s/741670467803/scratchpad; V=$S/verg; D=solver/tests/005; mkdir -p $D/input; cp solver/tests/003/CMakeLists.txt $D/; sed -i '' 's/hbem-003/hbem-005/' $D/CMakeLists.txt
sed -e 's/Test reading domain data from an input file .../Compare the compressed BEM matrix with the dense one .../' -e 's/"ComputeWindingNumbers"/"CompressedMatrix"/' -e 's/hbem-003/hbem-005/' -e 's/^SET( TEST_ARGS .*/SET( TEST_ARGS 01 "01.bem" 02 "02.bem" )/' solver/tests/003/TestSetup.cmake > $D/TestSetup.cmake
cp solver/tests/001/input/03.bem $D/input/01.bem; sed 's/^BEM Test 03/BEM Test 05/' $V/robin.bem > $D/input/02.bem
cat > $D/main.cpp <<'E'

#include <stdio.h>
#include <math.h>
#include <algorithm>

#include "defines.h"
#include "domaindata.h"
#include "meshdata.h"
#include "matrix.h"
#include "vector.h"



// Solve the BEM equations twice: The compressed matrix must yield the same
// potential & normal derivative for each panel as the dense matrix.

int main( int argc, const char *argv[] )
{
  using namespace HBEM ;
  if ( argc < 2 )  return -1 ;
  DomainData DD ;
  MeshData M0 ;
  if ( DD.Read( argv[ 1 ] ) || DD.CreateMesh( M0, 0.05 ) )  return -1 ;
  Matrix A ;
  Vector x, y, f, z ;
  if ( M0.Assemble( A, f ) || A.Solve( y, f ) )  return -1 ;
  M0.Expand( x, y ) ;
  SolverData S ;
  const int state = M0.SolveCompressed( z, S ) ;
  printf( "\n Return value: %i", state ) ;
  if ( state )  return state ;
  const uint64_t count = M0.PanelCount() ;
  printf( "\n Panels: %i, iterations: %i", (int) count, S.steps ) ;
  printf( "\n Storage: %g MB", 1e-6 * S.storage ) ;
  int result = S.storage > 4 * count * count ;    // Less than half the size?
  for ( int k = 0 ; k < 2 ; k ++ )
  {
    double size = 0.0 ;
    double error = 0.0 ;
    for ( uint64_t n = k ; n < 2 * count ; n += 2 )
    {
      size = std::max( size, fabs( x( n ) ) ) ;
      error = std::max( error, fabs( x( n ) - z( n ) ) ) ;
    }
    printf( "\n %s: ", k ? "Normal derivative" : "Potential" ) ;
    printf( "Relative error %g", error / size ) ;
    result += !( error < 1e-6 * size ) ;
  }
  printf( "\n Test Result: %s ...\n", result ? "NOK" : "OK" ) ;
  return result ;
}
E
( cmake -S . -B OUT >/dev/null && cmake --build OUT -j8 > OUT/build.log 2>&1; echo "build $?"; grep -E ' error' OUT/build.log; cd OUT && ctest -j4 --timeout 50 2>&1 | grep -E 'tests passed|Failed|Compressed'; cat $R/OUT/solver/tests/005/../../../Testing/Temporary/LastTest.log | grep -A5 'Return value: 0' | head -12 ) &
cd $V; ( paste <(grep -v '^#' luneumann.dat) <(grep -v '^#' kompneumann.dat) | awk 'NF==6&&$3!~/nan/{e=$3-$6;if(!n++||e<a)a=e;if(n==1||e>b)b=e}END{print "neumann Differenz von",a,"bis",b}' ) &
for v in asan tsan; do for n in 03 01 rund kamm; do ( ASAN_OPTIONS=detect_leaks=0 perl -e 'alarm 50; exec @ARGV' ./hbem_$v -i $n.bem -p 0.06 -w 1 -u -m $R/OUT/modules -o q$v$n.dat > q$v$n.log 2>&1; echo "$v $n exit $? $(grep -E 'ERROR|WARNING: Thr|runtime error' q$v$n.log | grep -v 'nan is outside' | sort | uniq -c | head -2)" ) & done; done; wait
mkdir -p fb; sed 's/Acceptable = 1e-7/Acceptable = 0.0/' $R/solver/src/meshdata.cpp > fb/meshdata.cpp; cd $R; G=$(dirname $(dirname $(find OUT -name cmdexport.h | head -1)))
c++ -O3 -I$R -Isolver/include -Ilibs/cmdline/interface -I$G -DCMDLINE_STATIC_DEFINE solver/src/hbem.cpp $V/fb/meshdata.cpp $(ls OUT/solver/src/CMakeFiles/BEMLIB.dir/*.o | grep -v meshdata) $(find OUT -name libCmdLine.a) -framework Accelerate -o $V/hbem_fb; cd $V
for p in 0.008 0.002; do echo "== erzwungener Fehlschlag p=$p"; ./hbem_fb -i 03.bem -p $p -w 0.5 -o fb.dat | grep -E '#A|#E|solved|Mean'; echo "exit ${pipestatus[1]}"; done
sed -n 75p $R/solver/src/hbem.cpp; cd $R; git status --short | grep '??'
```

Weitere Parameter: `{"timeout": 115000}`

Ergebnis:

```text
neumann Differenz von -0.197915 bis -0.197915
asan rund exit 0 
asan 01 exit 0 
asan 03 exit 0 
asan kamm exit 0 
build 0
tsan 01 exit 0 
      Start 15: CompressedMatrix-01
      Start 16: CompressedMatrix-02
tsan rund exit 0 
tsan 03 exit 0 
16/17 Test #16: CompressedMatrix-02 ..............   Passed    0.23 sec
17/17 Test #15: CompressedMatrix-01 ..............   Passed    0.23 sec
100% tests passed out of 17
 Return value: 0
 Panels: 1360, iterations: 25
 Storage: 4.96272 MB
 Potential: Relative error 8.57189e-10
 Normal derivative: Relative error 3.62014e-08
 Test Result: OK ...
--
 Return value: 0
 Panels: 1360, iterations: 27
 Storage: 4.90536 MB
 Potential: Relative error 3.90045e-10
 Normal derivative: Relative error 1.83899e-08
tsan kamm exit 0 
== erzwungener Fehlschlag p=0.008
#A No convergence -- Using the LR factorisation.
#I Linear BEM equations solved.
#I -- -- Mean:     4.6e-05
exit 0
== erzwungener Fehlschlag p=0.002
#E Linear BEM equations unsolvable -- Aborting.
exit 180
  int WIDTH = Opts -> AddOption( double( 0.01 ), "-p", "--panelsize", "length" ) ;
?? .DS_Store
?? optimize.md
?? ref/
?? solver/include/gmres.h
?? solver/include/hmatrix.h
?? solver/include/parallel.h
?? solver/src/gmres.cpp
?? solver/src/hmatrix.cpp
?? solver/tests/005/
```

</details>

<details>
<summary>Bash (21:05:12): Time the final program for several panel sizes in scratch</summary>

```sh
cd /Users/thorsten/git/HBem; R=$PWD; S=/private/tmp/claude-501/s/741670467803/scratchpad; Z=$S/zeit; mkdir -p $Z; cd $Z; I=$R/solver/tests/001/input/03.bem; H=$R/OUT/solver/src/hbem
run() { n=$1; /usr/bin/time -l perl -e 'alarm 50; exec @ARGV' $H -i $I -p $2 -o $n.dat > $n.log 2> $n.time; echo "p=$2 exit $? | $(grep 'Elapsed' $n.log | grep -oE '[0-9]+ ms' | tail -n +3 | tr '\n' ' ')| $(awk '/real/{print $1 " s"} /maximum res/{printf "%.2f GB",$1/1e9}' $n.time | tr '\n' ' ') | $(grep -oE '(storage|Iterations|Residual|Mean|Maximum): +[^ ]+' $n.log | tr -s ' ' | tr '\n' ' ')"; }
run a010 0.01; run a005 0.005; run a0025 0.0025; run a001 0.001; run b001 0.001; run a0005 0.0005
cmp a001.dat b001.dat && echo "0.001: zwei Laeufe bytegleich"; cmp a010.dat $S/neu/t/z_neu1.dat && echo "0.01: unveraendert (LU)"
d() { paste <(grep -v '^#' $1) <(grep -v '^#' $2) | awk 'NF==6&&$3!~/nan/{e=$3-$6;if(e<0)e=-e;if(e>m)m=e;s+=e;n++}END{printf "Mittel %.2g  Max %.2g\n",s/n,m}'; }
echo -n "0.005 komprimiert gegen LU (result.dat): "; d a005.dat $R/OUT/solver/src/result.dat; echo -n "0.0025 gegen LU: "; d a0025.dat $S/p001/r.dat
for f in a010 a005 a0025 a001; do echo -n "Kontrolle $f gegen 0.0005: "; d $f.dat a0005.dat; done
$H -i $I -p 0.0001 -o x.dat | tail -1; cat $R/OUT/solver/src/005.log | head -2; ls -la $R/OUT/solver/src/*.dat $R/OUT/solver/src/*.log $R/OUT/solver/src/*.png
```

Weitere Parameter: `{"timeout": 115000}`

Ergebnis:

```text
p=0.01 exit 0 | 48 ms 705 ms 208 ms 13 ms 219 ms | 1.20 s 0.39 GB | Mean: 2.3e-05 Maximum: 0.0048 
p=0.005 exit 0 | 124 ms 413 ms 13 ms 971 ms | 1.53 s 0.49 GB | storage: 0.0581 Iterations: 38 Residual: 6.1e-11 Mean: 8.6e-06 Maximum: 0.0024 
p=0.0025 exit 0 | 366 ms 828 ms 13 ms 543 ms | 1.76 s 0.24 GB | storage: 0.125 Iterations: 44 Residual: 7.5e-11 Mean: 3.5e-06 Maximum: 0.0012 
p=0.001 exit 0 | 1791 ms 2128 ms 13 ms 1623 ms | 5.57 s 0.61 GB | storage: 0.356 Iterations: 59 Residual: 7.2e-11 Mean: 1.1e-06 Maximum: 0.00048 
p=0.001 exit 0 | 1808 ms 2217 ms 13 ms 1677 ms | 5.73 s 0.61 GB | storage: 0.356 Iterations: 59 Residual: 7.2e-11 Mean: 1.1e-06 Maximum: 0.00048 
p=0.0005 exit 0 | 6963 ms 4855 ms 13 ms 4317 ms | 16.18 s 1.26 GB | storage: 0.761 Iterations: 66 Residual: 1e-10 Mean: 4.8e-07 Maximum: 0.00024 
0.001: zwei Laeufe bytegleich
0.01: unveraendert (LU)
0.005 komprimiert gegen LU (result.dat): Mittel 1.1e-09  Max 7.7e-09
0.0025 gegen LU: Mittel 1.6e-10  Max 5.8e-09
Kontrolle a010 gegen 0.0005: Mittel 1.4e-05  Max 0.0045
Kontrolle a005 gegen 0.0005: Mittel 5.7e-06  Max 0.0021
Kontrolle a0025 gegen 0.0005: Mittel 2.2e-06  Max 0.00095
Kontrolle a001 gegen 0.0005: Mittel 4.8e-07  Max 0.00024
#E Too many panels, increase their size -- Aborting.#I Start reading BEM domain data  [ 12/25/26 -- 19:48:29 ]
#I -- Reading input file: ./03.bem
-rw-r--r--  1 thorsten  staff     1297 Dec 25 20:49 /Users/thorsten/git/HBem/OUT/solver/src/0005.log
-rw-r--r--  1 thorsten  staff     1624 Dec 25 20:50 /Users/thorsten/git/HBem/OUT/solver/src/001.log
-rw-r--r--  1 thorsten  staff     3939 Dec 25 20:48 /Users/thorsten/git/HBem/OUT/solver/src/005.log
-rw-r--r--  1 thorsten  staff     3943 Dec 25 20:44 /Users/thorsten/git/HBem/OUT/solver/src/005_alt.log
-rw-r--r--  1 thorsten  staff   198806 Dec 25 20:55 /Users/thorsten/git/HBem/OUT/solver/src/cntrlines.dat
-rw-r--r--  1 thorsten  staff  1623328 Dec 25 20:48 /Users/thorsten/git/HBem/OUT/solver/src/result.dat
-rw-r--r--  1 thorsten  staff   167567 Dec 25 20:55 /Users/thorsten/git/HBem/OUT/solver/src/result.png
-rw-r--r--  1 thorsten  staff  1623328 Dec 25 20:44 /Users/thorsten/git/HBem/OUT/solver/src/result_alt.dat
Shell cwd was reset to /Users/thorsten/git/HBem
```

</details>

<details>
<summary>Bash (21:05:13): cd /Users/thorsten/git/HBem; grep -n '' optimize.md | sed -n '1,24p;100,215p'</summary>

```sh
cd /Users/thorsten/git/HBem; grep -n '' optimize.md | sed -n '1,24p;100,215p'
```

Ergebnis:

````text
1:# Änderungen und Optimierungen an HBem
2:
3:HBem löst Beispiel 03 mit Standardwerten jetzt in 0,9 s statt 7,7 s und braucht
4:0,4 GB statt 6,3 GB Speicher. Zusätzlich gibt das Programm an, wie genau das
5:Ergebnis ist. Dieses Dokument erklärt, was sich gegenüber `main` (Commit
6:`b22137a`) geändert hat und wie sich der Speicherbedarf weiter senken lässt.
7:
8:Alle Messungen: Apple M4 Max (14 Kerne, 36 GB), Apple Clang 21, Eingabe
9:`solver/tests/001/input/03.bem`, Gitterweite 0.05. Unter Linux und Windows ist
10:der neue Code noch nicht getestet.
11:
12:| Panelgröße | Version | Matrix | LU | Fläche | Genauigkeit | Gesamt | RAM |
13:|---|---|---|---|---|---|---|---|
14:| 0.01 | alt | 0,89 s | 3,29 s | 3,44 s | – | 7,7 s | 6,3 GB |
15:| 0.01 | neu | 0,05 s | 0,70 s | 0,20 s | 0,21 s | 1,2 s | 0,4 GB |
16:| 0.005 | alt | 4,1 s | 19,4 s | 6,9 s | – | 30,5 s | nicht gemessen |
17:| 0.005 | neu | 0,2 s | 5,3 s | 0,4 s | 0,9 s | 6,8 s | 1,5 GB |
18:
19:Ohne die Genauigkeitsangabe dauert der Fall mit 0.01 nur 0,94 s.
20:
21:## 1. Kleineres Gleichungssystem
22:
23:*`meshdata.cpp` (`Assemble`, `Expand`), `matrix.cpp`, `matrix.h`*
24:
100:In diesem Beispiel ist die Angabe also immer etwas zu vorsichtig. Zu beachten:
101:
102:- Sie erfasst nur den Fehler durch die Panelgröße, nicht falsche Eingaben.
103:- Jede Kante hat mindestens zwei Panels. Ist das Netz schon so grob, dass doppelt
104:  so große Panels kaum etwas ändern, meldet `hbem` Code 1400 statt einer Zahl.
105:- Der zweite Lauf nutzt den Speicher der ersten Matrix und erhöht den
106:  Spitzenbedarf nicht.
107:
108:## 6. Behobene Fehler
109:
110:- **Schreiben über das Array hinaus:** Hatten beide Seiten einer Grenzfläche
111:  zusätzlich eine Randbedingung, entstanden mehr Zeilen, als die Matrix hatte.
112:  `hbem` stürzte ab, z. B. mit `solver/tests/003/input/01.bem`. Jetzt wird vorher
113:  geprüft und „Boundary conditions inconsistent“ gemeldet.
114:- **`realloc` auf Speicher aus `new[]`:** war undefiniertes Verhalten und ist mit
115:  `Compress` entfallen.
116:- **Fehler beim Lösen** wurden ignoriert. Jetzt bricht `hbem` mit einer Meldung ab
117:  (neuer Code `HBEM_SINGULAR_MATRIX`, 1450).
118:- **Leerer Suchpfad** (`openfile.cpp`): `Open()` suchte dann nirgends. Jetzt gelten
119:  `HBEM_FILE_SEARCH_PATH` und danach das aktuelle Verzeichnis. Drei Tests, die
120:  deshalb fehlschlugen, bestehen wieder.
121:
122:## 7. Build
123:
124:- **LAPACK ersetzt UMFPACK.** Unter macOS ist es im System enthalten (Accelerate),
125:  unter Linux und Windows muss z. B. OpenBLAS installiert sein.
126:- **`Release` ist Standard.** Ohne Build-Typ wurde vorher nicht optimiert. Ein
127:  ausdrücklich gesetzter Typ wie `Debug` bleibt erhalten.
128:- **Anpassungen für Apple Clang:** fehlende Includes in `domaindata.cpp` und
129:  `vector.cpp`, `double( 0.05 )` statt `0.05d` in `hbem.cpp` (der Typ muss `double`
130:  sein) und `const` statt `constexpr` für einen `log()`-Wert in Test 002.
131:
132:```sh
133:cmake -S . -B OUT
134:cmake --build OUT
135:```
136:
137:## Prüfung
138:
139:- Alle 15 Tests bestehen, auch mit Address- und Undefined-Behavior-Sanitizer. In
140:  den Solver-Läufen meldet dieser nur noch das unten genannte `NAN`.
141:- Die vier Beispiele und ein Fall mit gemischten Randbedingungen stimmen bis auf
142:  1e-11 mit dem alten Programm überein (Panelgröße 0.1).
143:- Mit Panelgröße 0.01 gilt das ebenfalls, wenn man im alten Programm die Schwelle
144:  aus Nr. 4 abschaltet.
145:- Wiederholte Läufe liefern identische Dateien.
146:
147:## Ausblick: Speicher weiter senken
148:
149:Die Matrix braucht N² · 8 Byte. Halb so große Panels bedeuten den vierfachen
150:Speicher und etwa die achtfache LU-Zeit:
151:
152:| Panelgröße | Panels | Matrix | LU |
153:|---|---|---|---|
154:| 0.01 | 6.800 | 0,4 GB | 0,7 s |
155:| 0.005 | 13.600 | 1,5 GB | 5,3 s |
156:| 0.0025 | 27.200 | 5,9 GB | 40 s |
157:| 0.001 | 68.000 | 37 GB | nicht möglich |
158:
159:`HBEM_SIZE_THRESHOLD` begrenzt die Rechnung auf 32.768 Panels. Bei Beispiel 03
160:ist deshalb unterhalb von etwa 0.0021 Schluss. `hbem` meldet dann irreführend
161:„Mesh data inconsistent“, gemeint ist Code 1320 (Größengrenze überschritten).
162:
163:Von den folgenden Wegen ist noch keiner eingebaut. A und B sind als Prototyp mit
164:Beispiel 03 gemessen.
165:
166:**A. Komprimierte Matrix (empfohlen).** Weit entfernte Panels beeinflussen sich
167:fast gleichförmig. Ihre Matrixblöcke lassen sich durch wenige Spalten und Zeilen
168:annähern (hierarchische Matrix mit ACA, hier höchstens Rang 12). Gelöst wird
169:iterativ mit GMRES statt mit LU:
170:
171:| Panelgröße | Matrix dicht | Matrix komprimiert | LU | Aufbau + GMRES |
172:|---|---|---|---|---|
173:| 0.01 | 0,37 GB | 0,03 GB | 0,70 s | 0,04 s |
174:| 0.005 | 1,48 GB | 0,06 GB | 5,3 s | 0,08 s |
175:| 0.0025 | 5,92 GB | 0,12 GB | 40 s | 0,16 s |
176:| 0.001 | 37 GB | 0,34 GB | – | 0,48 s |
177:
178:Vorkonditionierer und GMRES-Vektoren brauchen bei 0.001 weitere 0,17 GB. Der
179:relative Fehler gegenüber LU lag bis 0.005 bei höchstens 2e-6. Offen ist, wie gut GMRES bei
180:anderen Geometrien und Materialien konvergiert. Der Aufwand ist hoch, LU sollte
181:als Alternative erhalten bleiben.
182:
183:**B. Einfache Genauigkeit mit Nachkorrektur.** Die Matrix wird als `float`
184:zerlegt, der Fehler anschließend in `double` korrigiert. Das halbiert den
185:Speicher, die LU-Zerlegung ist 3,5-mal so schnell. Nach vier Schritten beträgt der
186:Abstand zur `double`-Lösung weniger als 1e-9. Der Aufwand ist gering, das Wachstum
187:mit N² bleibt aber.
188:
189:**C. Feine Panels nur an den Ecken.** Der größte Fehler sitzt in den Ecken. Dort
190:feiner und sonst gröber zu vernetzen, spart Panels bei gleicher Genauigkeit. Der
191:Gewinn ist nicht gemessen.
192:
193:## Noch offene Fehler
194:
195:- **Falsche Randbedingung** (`domaindata.cpp`, `CreateMesh`): Ein Rand ohne
196:  `.evaluate:` übernimmt das Plugin des vorherigen Rands. Das führt zu falschen
197:  Ergebnissen.
198:- **Reine Neumann-Probleme** sind nur bis auf eine Konstante bestimmt. `hbem`
199:  erkennt das nicht.
200:- **`NAN` in einem Ganzzahlfeld** (`meshdata.cpp`, `ComputeAreaData`): Der
201:  gespeicherte Wert ist nicht definiert.
202:- **`WriteVisit()`** (`areadata.cpp`) meldet auch bei Erfolg einen Fehler.
````

</details>

<details>
<summary>Bash (21:06:20): Update optimize.md with the new solver and corrected figures</summary>

```sh
cd /Users/thorsten/git/HBem; cat > /private/tmp/claude-501/s/741670467803/scratchpad/doku.py <<'E'
p='optimize.md'; s=open(p,encoding='utf-8').read()
def one(a,b):
    global s
    assert s.count(a)==1,(s.count(a),a[:60]); s=s.replace(a,b)
def span(a,b,new):
    global s
    i=s.index(a); j=s.index(b,i); s=s[:i]+new+s[j:]
span('HBem löst Beispiel 03','Alle Messungen:','''HBem löst Beispiel 03 mit Standardwerten jetzt in 1,2 s statt 7,7 s und braucht
0,4 GB statt 6,3 GB Speicher. Feine Netze bis zu einer halben Million Panels sind
möglich, weil große Matrizen komprimiert werden. Außerdem gibt das Programm an, wie
genau das Ergebnis ist. Dieses Dokument erklärt, was sich gegenüber `main` (Commit
`b22137a`) geändert hat.

''')
span('| Panelgröße | Version |','## 1. Kleineres','''| Panelgröße | Panels | Gesamt alt | Gesamt neu | RAM alt | RAM neu | Löser neu |
|---|---|---|---|---|---|---|
| 0.01 | 6.800 | 7,7 s | 1,2 s | 6,3 GB | 0,4 GB | LU |
| 0.005 | 13.600 | 30,5 s | 1,5 s | nicht gemessen | 0,5 GB | komprimiert |
| 0.0025 | 27.200 | nicht gemessen | 1,8 s | nicht gemessen | 0,2 GB | komprimiert |
| 0.001 | 68.000 | nicht möglich | 5,6 s | – | 0,6 GB | komprimiert |
| 0.0005 | 136.000 | nicht möglich | 16 s | – | 1,3 GB | komprimiert |

Die neuen Zeiten enthalten die Genauigkeitsangabe (Nr. 6). Bei 0.005 bestimmt sie
den Speicherbedarf, weil der Vergleichslauf dort noch mit LU rechnet.

''')
for a,b in (('## 7. Build','## 8. Build'),('## 6. Behobene Fehler','## 7. Behobene Fehler'),('## 5. Ausgabe der Genauigkeit','## 6. Ausgabe der Genauigkeit'),('## 4. `Compress` entfällt','## 5. `Compress` entfällt')): one(a,b)
one('  aus Nr. 4 abschaltet.','  aus Nr. 5 abschaltet.')
one('## 2. Parallele Berechnung','''## 2. Komprimierte Matrix für feine Netze

*`hmatrix.cpp`, `gmres.cpp` (neu), `meshdata.cpp` (`SolveCompressed`)*

Auch die kleinere Matrix wächst mit N²: Halb so große Panels brauchen viermal so
viel Speicher und etwa die achtfache LU-Zeit. Bei Panelgröße 0.001 wären das 37 GB.
Ab 8192 Panels (`HBEM_DENSE_LIMIT`) rechnet `hbem` deshalb automatisch anders:

1. **Komprimieren:** Weit entfernte Panels beeinflussen sich fast gleichförmig. Ihre
   Matrixblöcke werden durch wenige Spalten und Zeilen angenähert (hierarchische
   Matrix, Adaptive Cross Approximation). Nur benachbarte Panels werden vollständig
   gespeichert.
2. **Lösen:** Statt LU wird iterativ mit GMRES gelöst. Ein Vorkonditionierer aus
   kleinen LU-Blöcken benachbarter Panels hält die Zahl der Schritte klein.
3. **Prüfen:** 256 Gleichungen werden am Ende mit den echten, nicht komprimierten
   Werten nachgerechnet. Ist der relative Fehler größer als 1e-7 oder konvergiert
   GMRES nicht, übernimmt LU. Über 32.768 Panels (`HBEM_DENSE_MAXIMUM`) bricht `hbem`
   stattdessen mit einer Meldung ab.

| Panelgröße | Matrix dicht | Matrix komprimiert | LU | Komprimieren + Lösen | Schritte |
|---|---|---|---|---|---|
| 0.005 | 1,5 GB | 0,06 GB | 5,3 s | 0,12 s | 38 |
| 0.0025 | 5,9 GB | 0,13 GB | 40 s | 0,37 s | 44 |
| 0.001 | 37 GB | 0,36 GB | – | 1,8 s | 59 |
| 0.0005 | 148 GB | 0,76 GB | – | 7,0 s | 66 |

Das Ergebnis weicht bei 0.005 und 0.0025 um höchstens 8e-9 von LU ab. Das Protokoll
zeigt Speicher, Schritte und Restfehler.

Die Obergrenze (`HBEM_SIZE_THRESHOLD`) liegt jetzt bei 524.288 Panels. Wird sie
überschritten, meldet `hbem` „Too many panels“ statt „Mesh data inconsistent“.

## 3. Parallele Berechnung''')
one('## 3. `SL` und `DL` zusammengefasst','## 4. `SL` und `DL` zusammengefasst')
one('- **LU:** Hier rechnet LAPACK.','- **Komprimierte Matrix:** Aufbau und Multiplikation laufen blockweise parallel.\n- **LU:** Hier rechnet LAPACK.')
span('Als Kontrolle dient der Abstand','- Sie erfasst nur','''Als Kontrolle dient der Abstand zu einer Lösung mit Panelgröße 0.0005:

| Panelgröße | Mittel, Angabe | Mittel, Kontrolle | Maximum, Angabe | Maximum, Kontrolle |
|---|---|---|---|---|
| 0.01 | 2,3e-5 | 1,4e-5 | 0,0048 | 0,0045 |
| 0.005 | 8,6e-6 | 5,7e-6 | 0,0024 | 0,0021 |
| 0.0025 | 3,5e-6 | 2,2e-6 | 0,0012 | 0,00095 |

Das Maximum trifft die Angabe hier fast genau, das Mittel ist etwas zu vorsichtig. Zu
beachten:

''')
span('- Der zweite Lauf nutzt','## 7. Behobene','''- Rechnen beide Läufe mit LU, nutzt der zweite den Speicher der ersten Matrix.

''')
one('- Alle 15 Tests bestehen, auch','- Alle 17 Tests bestehen, 15 davon auch')
one('- Wiederholte Läufe liefern identische Dateien.','''- **Komprimierte Matrix gegen LU:** 14 Fälle mit eindeutiger Lösung stimmen relativ auf
  etwa 2e-9 oder besser überein. Darunter sind schräge, runde und gezackte Ränder, ein
  schmaler Spalt, Materialverhältnisse bis 1e5, Abmessungen von 1e-4 bis 1e4 und der
  Außenraum. GMRES brauchte höchstens 90 Schritte.
- Der neue Test `solver/tests/005` vergleicht beide Löser dauerhaft.
- Address- und Thread-Sanitizer melden beim komprimierten Löser nichts.
- Wiederholte Läufe liefern identische Dateien.''')
span('## Ausblick: Speicher','## Noch offene Fehler','''## Ausblick

- **Rechte Seite und Fläche** werden noch Panel für Panel summiert. Bei 0.0005 machen
  sie den größten Teil der Rechenzeit aus. Auch sie ließen sich komprimieren.
- **Feine Panels nur an den Ecken:** Dort sitzt der größte Fehler. Sonst gröber zu
  vernetzen, spart Panels bei gleicher Genauigkeit. Der Gewinn ist nicht gemessen.

''')
open(p,'w',encoding='utf-8').write(s)
E
python3 -I /private/tmp/claude-501/s/741670467803/scratchpad/doku.py && grep -n '^## ' optimize.md && awk 'length>95 && !/^\|/{print FNR": "$0}' optimize.md; grep -nE 'Nr\. [0-9]' optimize.md
for t in 002 004; do OUT/solver/tests/$t/hbem-$t > /dev/null; echo "Testprogramm $t exit $?"; done
S=/private/tmp/claude-501/s/741670467803/scratchpad; (cd $S/zeit; for n in a0005; do sed 's/HBEM//' $n.log | grep -c . ; done); git status --short | head -40; git log --oneline -1
```

Ergebnis:

```text
24:## 1. Kleineres Gleichungssystem
52:## 2. Komprimierte Matrix für feine Netze
84:## 3. Parallele Berechnung
97:## 4. `SL` und `DL` zusammengefasst
105:## 5. `Compress` entfällt
113:## 6. Ausgabe der Genauigkeit
143:## 7. Behobene Fehler
157:## 8. Build
172:## Prüfung
188:## Ausblick
195:## Noch offene Fehler
21:Die neuen Zeiten enthalten die Genauigkeitsangabe (Nr. 6). Bei 0.005 bestimmt sie
179:  aus Nr. 5 abschaltet.
Testprogramm 002 exit 0
Testprogramm 004 exit 0
116
 M CMakeLists.txt
 M plugins/tests/001/CMakeLists.txt
 M solver/include/areadata.h
 M solver/include/defines.h
 M solver/include/matrix.h
 M solver/include/meshdata.h
 M solver/src/CMakeLists.txt
 M solver/src/areadata.cpp
 M solver/src/hbem.cpp
 M solver/src/matrix.cpp
 M solver/src/meshdata.cpp
 M solver/tests/001/CMakeLists.txt
 M solver/tests/002/CMakeLists.txt
 M solver/tests/003/CMakeLists.txt
 M solver/tests/004/CMakeLists.txt
?? .DS_Store
?? optimize.md
?? ref/
?? solver/include/gmres.h
?? solver/include/hmatrix.h
?? solver/include/parallel.h
?? solver/src/gmres.cpp
?? solver/src/hmatrix.cpp
?? solver/tests/005/
42b900d Treat an empty search path like a missing one
```

</details>


**Claude (21:06:34):**

`-p 0.001` läuft jetzt: 5,6 s und 0,6 GB statt der 37 GB, die allein die volle Matrix bräuchte. Variante A ist fest in `hbem` eingebaut, committet habe ich nichts.

```sh
cd OUT/solver/src
./hbem -i 03.bem -p 0.001 > 001.log
```

Der Befehl überschreibt `result.dat` und `001.log`.

## Messwerte (Beispiel 03)

| Panelgröße | Panels | vorher | jetzt | RAM jetzt | Abweichung Mittel / Maximum |
|---|---|---|---|---|---|
| 0.005 | 13.600 | 6,8 s | 1,5 s | 0,5 GB | 8,6e-6 / 0,0024 |
| 0.0025 | 27.200 | 41 s (ohne Genauigkeitsangabe) | 1,8 s | 0,2 GB | 3,5e-6 / 0,0012 |
| 0.001 | 68.000 | ging nicht | **5,6 s** | **0,6 GB** | 1,1e-6 / 0,00048 |
| 0.0005 | 136.000 | ging nicht | 16 s | 1,3 GB | 4,8e-7 / 0,00024 |

## So arbeitet es
- **Bis 8192 Panels** rechnet `hbem` wie bisher mit LU. Die Ausgabedatei mit Standardwerten ist unverändert.
- **Darüber** komprimiert es die Matrix automatisch und löst iterativ. Im Protokoll stehen Speicher, Schritte und Restfehler.
- **Kontrolle:** Jedes Ergebnis wird stichprobenartig mit der echten Matrix nachgerechnet. Passt es nicht, übernimmt LU. Über 32.768 Panels ist die Matrix dafür zu groß, dann bricht `hbem` mit einer Meldung ab.
- **Fehlermeldung:** Bei zu vielen Panels steht dort jetzt „Too many panels“. Die Grenze liegt bei 524.288 Panels, `-p 0.0001` ist für Beispiel 03 also zu fein.

## Geprüft
- 14 Fälle stimmen relativ auf etwa 2e-9 mit LU überein, darunter schräge und runde Ränder, ein schmaler Spalt und extreme Materialunterschiede.
- Alle 17 Tests bestehen. Zwei davon sind neu und vergleichen beide Löser dauerhaft ([solver/tests/005](solver/tests/005)).
- Unter Linux und Windows ist weiterhin nichts getestet.

**Zur Genauigkeit:** Ich hatte geschrieben, die Angabe sei immer etwas zu vorsichtig. Gegen den feineren Lauf mit 0.0005 geprüft, gilt das nur für den Mittelwert, das Maximum trifft sie fast genau. In [optimize.md](optimize.md) ist das korrigiert und der neue Löser erklärt.

Weiter offen ist der Fehler, dass ein Rand ohne `.evaluate:` das Plugin des vorherigen Rands übernimmt. Er liefert falsche Ergebnisse, deshalb würde ich ihn als Nächstes beheben. Soll ich?


---

## 17. Nutzer (21:24:10)

```text
schreibe das komplette log dieses chats in eine Datei auf oberster projektebene
```
