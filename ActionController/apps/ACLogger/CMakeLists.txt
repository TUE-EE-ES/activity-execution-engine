
file(GLOB_RECURSE ACLogger_SOURCES CONFIGURE_DEPENDS "*.cpp")
file(GLOB_RECURSE ACLogger_HEADERS CONFIGURE_DEPENDS "*.h" "*.hpp")

add_executable(ACLogger ${ACLogger_SOURCES} ${ACLogger_HEADERS})
target_link_libraries(ACLogger PRIVATE ActionController)
target_include_directories(ACLogger PUBLIC "include")

if (WITH_OPENTELEMETRY)

    set(OPENTELEMETRY_CPP_INCLUDE_DIRS "${opentelemetry-cpp_SOURCE_DIR}/api/include/")
    target_include_directories(ACLogger PRIVATE ${OPENTELEMETRY_CPP_INCLUDE_DIRS})

endif()

target_compile_features(ACLogger PUBLIC cxx_std_20)
target_link_libraries(ACLogger
    PRIVATE
    fmt::fmt cxxopts
)

set_target_properties(ACLogger PROPERTIES CXX_EXTENSIONS NO)