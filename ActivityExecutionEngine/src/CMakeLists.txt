

add_library(base
    action.cpp
    activity.cpp
    ActivityExecutionEngine.cpp
    axis.cpp
    clocks.cpp
    commandline.cpp
    dependency.cpp
    graphviz.cpp
    info.cpp
    ioautomata.cpp
    motion.cpp
    peripheral.cpp
    protocol.cpp
    tcpClient.cpp
    utils.cpp

    # Activity model
    activitymodel/activity.cpp
    activitymodel/timing.cpp

    # Parser
    parser/ActivityBaseListener.cpp
    parser/ActivityLexer.cpp
    parser/ActivityListener.cpp
    parser/ActivityParser.cpp
    parser/DispatchingBaseListener.cpp
    parser/DispatchingLexer.cpp
    parser/DispatchingListener.cpp
    parser/DispatchingParser.cpp
    parser/IOAutomatonBaseListener.cpp
    parser/IOAutomatonLexer.cpp
    parser/IOAutomatonListener.cpp
    parser/IOAutomatonParser.cpp
    parser/MachineBaseListener.cpp
    parser/MachineLexer.cpp
    parser/MachineListener.cpp
    parser/MachineParser.cpp
    parser/SettingBaseListener.cpp
    parser/SettingLexer.cpp
    parser/SettingListener.cpp
    parser/SettingParser.cpp
    parser/parser.cpp
)
target_link_libraries(base
    maxplus
    fmt
    antlr4_static
    cxxopts
    opentelemetry_common
    opentelemetry_trace
    opentelemetry_exporter_zipkin_trace
)


target_compile_features(base PUBLIC cxx_std_20)
get_target_property(ANTLR4_RUNTIME_SOURCE_DIR antlr4_static SOURCE_DIR)


# Manually add the required include directories. I could not figure out how to automatically import all includes from the opentelemetry-cpp project
set(OPENTELEMETRY_CPP_INCLUDE_DIRS "${opentelemetry-cpp_SOURCE_DIR}/api/include/;${opentelemetry-cpp_SOURCE_DIR}/exporters/zipkin/include/;${opentelemetry-cpp_SOURCE_DIR}/ext/include/;${opentelemetry-cpp_SOURCE_DIR}/sdk/include/;${opentelemetry-cpp_SOURCE_DIR}/third_party/nlohmann-json/include")

target_include_directories(base PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}" "${ANTLR4_RUNTIME_SOURCE_DIR}/src" PRIVATE ${OPENTELEMETRY_CPP_INCLUDE_DIRS})
set_target_properties(base PROPERTIES CXX_EXTENSIONS OFF)

if (WIN32)
    target_compile_definitions(base PRIVATE
       # Prevents Windows.h from adding unnecessary includes
       WIN32_LEAN_AND_MEAN
       # Prevents Windows.h from defining min/max as macros
       NOMINMAX
    )
endif()

add_executable(AEE
    main.cpp
)

target_include_directories(AEE PRIVATE ${OPENTELEMETRY_CPP_INCLUDE_DIRS})

target_link_libraries(AEE base Threads::Threads)

add_subdirectory(traces)