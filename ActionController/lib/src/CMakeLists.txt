
add_library(ActionController STATIC
    ac.cpp
    dependency.cpp
    execution_controller.cpp
    operation_mode.cpp
)

if (WITH_OPENTELEMETRY)
  add_compile_definitions(WITH_OPENTELEMETRY=1)
endif()

add_subdirectory(communication)
add_subdirectory(traces)
add_subdirectory(utils)
