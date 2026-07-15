cmake_minimum_required(VERSION 3.20)
project(WithoutComposite VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(WithoutComposite
        main.cpp
        Leaf/Leaf.h
        Composite/Composite.h)

target_include_directories(WithoutComposite PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
