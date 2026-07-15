cmake_minimum_required(VERSION 3.14)
project(IteratorPattern LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_subdirectory(iterator)
add_subdirectory(collection)
add_subdirectory(collection_iterator)

add_executable(demo main.cpp)
target_link_libraries(demo PRIVATE collection_iterator)
