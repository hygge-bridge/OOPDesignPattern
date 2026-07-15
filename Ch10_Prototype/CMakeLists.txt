cmake_minimum_required(VERSION 3.20)
project(Prototype VERSION 1.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_executable(Prototype main.cpp Splitter.h
        Splitter.h
        VideoSplitter.h)
