add_library(ParserLib STATIC
        Parser.cpp
        Parser.h)
target_include_directories(ParserLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(ParserLib PUBLIC ExpressionLib)
