cmake_minimum_required(VERSION 3.14)
project(ChainOfResponsibility LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_subdirectory(Request)
add_subdirectory(Handle)
add_executable(ChainOfResponsibility
        main.cpp)
target_link_libraries(ChainOfResponsibility PRIVATE RequestLib HandleLib)
