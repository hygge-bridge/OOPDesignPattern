add_subdirectory(Context)
add_subdirectory(Expression)
add_subdirectory(Parser)

add_executable(InterpreterWithPattern
        main.cpp)

target_link_libraries(InterpreterWithPattern PRIVATE ParserLib)
