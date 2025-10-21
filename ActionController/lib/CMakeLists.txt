cmake_minimum_required(VERSION 3.19.0 FATAL_ERROR)
project(ListAllVariables)

set(AC_INCLUDE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/include")
set(AC_INCLUDE_DIR_PRIVATE ${AC_INCLUDE_DIR}/AC)
cmake_path(NORMAL_PATH AC_INCLUDE_DIR)
cmake_path(NORMAL_PATH AC_INCLUDE_DIR_PRIVATE)

add_subdirectory(src)

target_include_directories(ActionController
  PUBLIC ${AC_INCLUDE_DIR}
  PRIVATE ${AC_INCLUDE_DIR_PRIVATE} ${OPENTELEMETRY_CPP_INCLUDE_DIRS}
)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

target_compile_features(ActionController PUBLIC cxx_std_20)

target_link_libraries(ActionController
  PRIVATE
  fmt::fmt cxxopts
  PUBLIC
  Threads::Threads
)

if (WITH_OPENTELEMETRY)

  add_compile_definitions(WITH_OPENTELEMETRY=1)

  # Manually add the required include directories. I could not figure out how to automatically import all includes from the opentelemetry-cpp project
  set(OPENTELEMETRY_CPP_INCLUDE_DIRS "${opentelemetry-cpp_SOURCE_DIR}/api/include/;${opentelemetry-cpp_SOURCE_DIR}/exporters/zipkin/include/;${opentelemetry-cpp_SOURCE_DIR}/ext/include/;${opentelemetry-cpp_SOURCE_DIR}/sdk/include/;${opentelemetry-cpp_SOURCE_DIR}/third_party/nlohmann-json/include")

  target_include_directories(ActionController PRIVATE ${OPENTELEMETRY_CPP_INCLUDE_DIRS})

  target_link_libraries(ActionController
    PRIVATE
    opentelemetry_common
    opentelemetry_trace
    opentelemetry_exporter_zipkin_trace
  )

endif()


set_target_properties(ActionController PROPERTIES CXX_EXTENSIONS NO)

if(WIN32)
  target_link_libraries(ActionController PUBLIC ws2_32)
endif()

