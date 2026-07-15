add_library(ContextLib STATIC
        Context.cpp
        Context.h)
target_include_directories(ContextLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
