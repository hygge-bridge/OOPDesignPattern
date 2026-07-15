cmake_minimum_required(VERSION 3.10)
project(WithoutMemento LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(WithoutMemento
        main.cpp
        Document/Document.h
        Document/Document.cpp)

target_include_directories(WithoutMemento PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
