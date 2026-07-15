cmake_minimum_required(VERSION 3.14)
project(ChainOfResponsibility LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_subdirectory(request)
add_subdirectory(chain)
add_subdirectory(with_pattern)
add_subdirectory(without_pattern)
