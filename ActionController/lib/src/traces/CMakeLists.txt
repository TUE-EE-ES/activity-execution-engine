
target_sources(ActionController PRIVATE
    cmtrace.cpp
    syslogtrace.cpp
    terminaltrace.cpp
    trace.cpp
    trace4cps.cpp
)

# Set specific compiler flags for special_file.cpp
# -Wno-psabi is used to suppress the warning "note: parameter passing for argument of type 'std::_List_iterator<AC::Trace4CpsClaim>' changed in GCC 7.1"
set_source_files_properties(trace4cps.cpp PROPERTIES COMPILE_FLAGS "-Wno-psabi")

if(WITH_OPENTELEMETRY)
target_sources(ActionController PRIVATE
    opentelemetry.cpp
)

endif()

