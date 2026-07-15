cmake_minimum_required(VERSION 3.20)
project(WithComposite VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(WithComposite
        main.cpp
        Component/IComponent.h
        Component/Composite/Composite.h
        Component/Leaf/Leaf.h)

target_include_directories(WithComposite PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})