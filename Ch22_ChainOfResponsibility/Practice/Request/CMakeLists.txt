add_library(RequestLib STATIC
        Request.cpp)
target_include_directories(RequestLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})