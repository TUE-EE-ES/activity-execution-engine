file(GLOB_RECURSE AC_TESTS CONFIGURE_DEPENDS "*.cpp")

add_executable(
  ${PROJECT_NAME}_AC_test
  ${AC_TESTS}
)

target_link_libraries(
  ${PROJECT_NAME}_AC_test
  ActionController
  fmt::fmt cxxopts
  GTest::gtest_main
  GTest::gmock
)
target_compile_features(${PROJECT_NAME}_AC_test PUBLIC cxx_std_20)
set_target_properties(
  ${PROJECT_NAME}_AC_test PROPERTIES
  CXX_EXTENSIONS OFF
)

include(GoogleTest)
gtest_discover_tests(${PROJECT_NAME}_AC_test)

if (CODE_COVERAGE)
  include(ProcessorCount)
  ProcessorCount(PROCESSOR_COUNT)
  if(CMAKE_VERSION VERSION_GREATER_EQUAL 3.21.0)
    message(STATUS "Adding Junit report flag")
    set(COVERAGE_EXTRA_FLAGS --output-junit api_report.xml)
  endif()

  message(STATUS "Configuring code coverage for api_test")
  setup_target_for_coverage_gcovr_html(
    NAME ${PROJECT_NAME}_AC_test_coverage
    EXECUTABLE ctest -j ${PROCESSOR_COUNT} --test-dir ${CMAKE_CURRENT_BINARY_DIR} ${COVERAGE_EXTRA_FLAGS}
    DEPENDENCIES ${PROJECT_NAME}_AC_test
    EXCLUDE "${CMAKE_BINARY_DIR}/*"
  )
endif()
