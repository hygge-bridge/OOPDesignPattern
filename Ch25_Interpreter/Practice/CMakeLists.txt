cmake_minimum_required(VERSION 3.16)
project(Interpreter VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(Context)
add_subdirectory(Expression)
add_subdirectory(Parse)

add_executable(Interpreter
        main.cpp)
target_link_libraries(Interpreter PRIVATE ParseLib)