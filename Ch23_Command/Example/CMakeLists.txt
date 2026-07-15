cmake_minimum_required(VERSION 3.20)
project(CommandPattern VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(document)
add_subdirectory(with_pattern)
add_subdirectory(without_pattern)
