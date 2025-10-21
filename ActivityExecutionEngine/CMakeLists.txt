cmake_minimum_required(VERSION 3.24)
project(ActivityExecutionEngine)

  # CPM can check if the packages have already been imported, no need to download them
  set(CPM_USE_LOCAL_PACKAGES ON)


cmake_policy(SET CMP0135 NEW)

find_package(Threads REQUIRED)

option(CODE_COVERAGE "Compile for code coverage (default OFF)." OFF)
# To do: make opentelemetry default off and define presets
option(WITH_OPENTELEMETRY "Include the OpenTelemetry logging feature" ON)


message(STATUS "")
message(STATUS "******************************************")
if (CODE_COVERAGE)
  message(STATUS "* Building for code coverage             *")
endif()
if (WITH_OPENTELEMETRY)
  message(STATUS "* Building with OpenTelemetry support    *")
else()
  message(STATUS "* Building without OpenTelemetry support *")
endif()
message(STATUS "******************************************")
message(STATUS "")

# CPM can check if the packages have already been imported, no need to download them
set(CPM_USE_LOCAL_PACKAGES ON)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Set a default build type if none was specified unless it is a multi-config generator
set(DEFAULT_BUILD_TYPE "RelWithDebInfo")
if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    message(STATUS "Setting build type to '${DEFAULT_BUILD_TYPE}' as none was specified.")
    set(CMAKE_BUILD_TYPE "${DEFAULT_BUILD_TYPE}" CACHE STRING "Choose the type of build." FORCE)
    # Set the possible values of build type for cmake-gui
    set_property(CACHE CMAKE_BUILD_TYPE PROPERTY STRINGS "Debug" "Release" "MinSizeRel" "RelWithDebInfo")
endif()


# Only do these if this is the main project, and not if it is included through add_subdirectory
if(CMAKE_PROJECT_NAME STREQUAL PROJECT_NAME)
  # Let's ensure -std=c++xx instead of -std=g++xx
  set(CMAKE_CXX_EXTENSIONS OFF)
  set(CMAKE_CXX_STANDARD 20)

  # Set output folders
  set(AEE_BUILD_DIRECTORY ${CMAKE_BINARY_DIR})
  set(AEE_TEST_DIRECTORY ${AEE_BUILD_DIRECTORY}/test)
  set(AEE_TEST_REPORT_DIRECTORY ${AEE_TEST_DIRECTORY}/xhtml)
  set(AEE_TEST_RESULTS_DIRECTORY ${AEE_TEST_DIRECTORY}/results)
  set(AEE_COVERAGE_DIRECTORY ${AEE_BUILD_DIRECTORY}/coverage)
  set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${AEE_BUILD_DIRECTORY}/lib)
  set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${AEE_BUILD_DIRECTORY}/lib)
  set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${AEE_BUILD_DIRECTORY}/bin)

  # Let's nicely support folders in IDEs
  set_property(GLOBAL PROPERTY USE_FOLDERS ON)

  # Testing only available if this is the main app
  # Note this needs to be done in the main CMakeLists
  # since it calls enable_testing, which must be in the
  # main CMakeLists.
  include(CTest)

  find_package(Doxygen OPTIONAL_COMPONENTS dot)
  if (Doxygen_FOUND)
    # add_subdirectory(documentation)
  else()
    message(STATUS "Doxygen not found, not building docs")
  endif()
endif()

set(CPM_USE_LOCAL_PACKAGES ON)
include(config/get_cpm.cmake)


# Add dependencies
# Antlr4 complains if this variable is not set. It is wrong in their
# CMakeLists.txt and they should fix it as this doesn't handle
# multi-config generators correctly.
if (NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE "Release")
  set(ANTLR4_BUILD_TYPE_FIX TRUE)
endif()
# fecth by commit hash to get latest fixes
CPMAddPackage(
  GITHUB_REPOSITORY "antlr/antlr4"
  GIT_TAG 09d527fddd8dcd3733d7275cf3436a1a9e1e12db
  SOURCE_SUBDIR "runtime/Cpp"
  OPTIONS
  "WITH_STATIC_CRT OFF"
  "ANTLR_BUILD_CPP_TESTS OFF"
  EXCLUDE_FROM_ALL YES
  SYSTEM YES
)
if (ANTLR4_BUILD_TYPE_FIX)
  unset(ANTLR4_BUILD_TYPE_FIX)
  unset(CMAKE_BUILD_TYPE)
endif()

# Suppress warnings from inside the antlr package
target_compile_options(antlr4_static PRIVATE
  $<$<CXX_COMPILER_ID:MSVC>:/W0>
  $<$<CXX_COMPILER_ID:GNU>:-w>
  $<$<CXX_COMPILER_ID:Clang>:-w>
)

CPMAddPackage("gh:fmtlib/fmt#11.2.0")

find_package(Threads REQUIRED)
CPMAddPackage(
  GITHUB_REPOSITORY Model-Based-Design-Lab/maxpluslib
  GIT_TAG v2.1.9
  VERSION 2.1.9
  OPTIONS
  "CODE_COVERAGE OFF"
  "BUILD_TESTS OFF"
  EXCLUDE_FROM_ALL YES
  SYSTEM YES # Ignore warnings caused by the library
)

CPMAddPackage(
  GITHUB_REPOSITORY jarro2783/cxxopts
  VERSION 3.2.0
  OPTIONS "CXXOPTS_BUILD_EXAMPLES NO" "CXXOPTS_BUILD_TESTS NO" "CXXOPTS_ENABLE_INSTALL YES"
  EXCLUDE_FROM_ALL
  SYSTEM
)

if (WITH_OPENTELEMETRY)

  CPMAddPackage(
      NAME curl
      GIT_REPOSITORY https://github.com/curl/curl.git
      GIT_TAG curl-8_11_0
    OPTIONS
      "BUILD_CURL_EXE OFF"
      "BUILD_EXAMPLES OFF"
      "BUILD_SHARED_LIBS OFF"
      "BUILD_STATIC_LIBS ON"
      "BUILD_STATIC_CURL OFF"
      "CURL_DISABLE_INSTALL OFF"
  )

  # Add OpenTelemetry package
  CPMAddPackage(
      NAME opentelemetry-cpp
      GIT_REPOSITORY https://github.com/open-telemetry/opentelemetry-cpp.git
      GIT_TAG v1.18.0
    OPTIONS
      "OPENTELEMETRY_INSTALL ON"
      "BUILD_TESTING OFF"
      "WITH_EXAMPLES OFF"
      "WITH_CURL_LOGGING OFF"
      "WITH_ZIPKIN ON"
      "BUILD_SHARED_LIBS OFF"
  )

endif() # WITH_OPENTELEMETRY



### CODE COVERAGE ###
if(${CODE_COVERAGE})
  message("Compiling for code coverage analysis.")
  set(CMAKE_BUILD_TYPE Debug)

  include(config/CodeCoverage.cmake)
  append_coverage_compiler_flags()
  # add_compile_options("-fprofile-arcs")
  # add_compile_options("-ftest-coverage")
endif()

add_subdirectory(src)

