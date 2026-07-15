cmake_minimum_required(VERSION 3.14)
project(NoTemplateDemo LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(no_template_demo
    Application.cpp
    Library.cpp
    main.cpp
)
