cmake_minimum_required(VERSION 3.10)
project(WithMemento LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(WithMemento
        main.cpp
        Memento/Memento.h
        Document/Document.h
        Document/Document.cpp
        Caretaker/Caretaker.h
        Caretaker/Caretaker.cpp)

target_include_directories(WithMemento PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
