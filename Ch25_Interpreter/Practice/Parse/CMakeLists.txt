add_library(ParseLib SHARED
        Parser.cpp
        Parser.h)
target_include_directories(ParseLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(ParseLib PUBLIC ExpressionLib)