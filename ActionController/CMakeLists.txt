# Inspired by https://gitlab.com/CLIUtils/modern-cmake/-/tree/master/examples/extended-project?ref_type=heads
cmake_minimum_required(VERSION 3.21.0 FATAL_ERROR)
project(ActionController)

if(WIN32)
  set(CMAKE_OBJECT_PATH_MAX 250)
endif()


option(CODE_COVERAGE "Enable code coverage" OFF)
option(BUILD_TOOLS "Builds the ACLogger tool" OFF)
option(WITH_OPENTELEMETRY "Include the OpenTelemetry logging feature" OFF)

message(STATUS "")
message(STATUS "******************************************")
if (CODE_COVERAGE)
  message(STATUS "* Building for code coverage             *")
endif()

if (BUILD_TOOLS)
  message(STATUS "* Building with the ACLogger tool        *")
else()
  message(STATUS "* Building without the ACLogger tool     *")
endif()

if (WITH_OPENTELEMETRY)
  message(STATUS "* Building with OpenTelemetry support    *")
  add_definitions(-DWITH_OPENTELEMETRY)
else()
  message(STATUS "* Building without OpenTelemetry support *")
endif()
message(STATUS "******************************************")
message(STATUS "")

# CPM can check if the packages have already been imported, no need to download them
set(CPM_USE_LOCAL_PACKAGES ON)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Only do these if this is the main project, and not if it is included through add_subdirectory
if(CMAKE_PROJECT_NAME STREQUAL PROJECT_NAME)

# Let's ensure -std=c++xx instead of -std=g++xx
  set(CMAKE_CXX_EXTENSIONS OFF)
  set(CMAKE_CXX_STANDARD 20)

  # Set output folders
  set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
  set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
  set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

  # Let's nicely support folders in IDEs
  set_property(GLOBAL PROPERTY USE_FOLDERS ON)

  # Testing only available if this is the main app
  # Note this needs to be done in the main CMakeLists
  # since it calls enable_testing, which must be in the
  # main CMakeLists.
  include(CTest)
endif()


### CODE COVERAGE ###
if(CODE_COVERAGE)
  include(cmake/CodeCoverage.cmake)
  append_coverage_compiler_flags()
endif()


include(cmake/CPM.cmake)

CPMAddPackage(
  GITHUB_REPOSITORY jarro2783/cxxopts
  VERSION 3.2.0
  OPTIONS "CXXOPTS_BUILD_EXAMPLES NO" "CXXOPTS_BUILD_TESTS NO" "CXXOPTS_ENABLE_INSTALL YES"
  EXCLUDE_FROM_ALL
  SYSTEM
)

CPMAddPackage("gh:fmtlib/fmt#11.2.0")

find_package(Threads REQUIRED)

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
  if (TARGET opentelemetry_sdk)
    message(STATUS "OpenTelemetry-cpp is already added by an enclosing project.")
  else()
    CPMAddPackage(
        NAME opentelemetry-cpp
        GIT_REPOSITORY https://github.com/open-telemetry/opentelemetry-cpp.git
        GIT_TAG v1.21.0
      OPTIONS
        "OPENTELEMETRY_INSTALL ON"
        "BUILD_TESTING OFF"
        "WITH_EXAMPLES OFF"
        "WITH_CURL_LOGGING OFF"
        "WITH_ZIPKIN ON"
        "BUILD_SHARED_LIBS OFF"
    )
  endif()

endif() # WITH_OPENTELEMETRY

add_subdirectory(lib)

if (BUILD_TOOLS)
  add_subdirectory(apps/ACLogger)
endif()

if((CMAKE_PROJECT_NAME STREQUAL PROJECT_NAME OR AC_BUILD_TESTING)
    AND BUILD_TESTING)
  CPMAddPackage(
    GITHUB_REPOSITORY google/googletest
    VERSION 1.14.0
    OPTIONS "INSTALL_GTEST OFF" "gtest_force_shared_crt ON"
    EXCLUDE_FROM_ALL
  )
  add_subdirectory(test)
endif()

set(COMMANDS_FILE "${CMAKE_BINARY_DIR}/compile_commands.json")
set(DEST_FILE "${CMAKE_SOURCE_DIR}/compile_commands.json")

add_custom_target(copy_commands ALL
  COMMAND ${CMAKE_COMMAND} -E copy_if_different "${COMMANDS_FILE}" "${DEST_FILE}"
  COMMENT "Copying compile_commands.json to project root"
)
