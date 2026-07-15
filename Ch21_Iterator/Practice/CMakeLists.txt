cmake_minimum_required(VERSION 3.20)
project(Iterator VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(Collection)

add_executable(Iterator
        main.cpp
        Iterator.h)

target_link_libraries(Iterator PRIVATE CollectionLib)