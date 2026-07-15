cmake_minimum_required(VERSION 3.20)
project(Singleton VERSION 1.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_executable(Singleton
        main.cpp
        SingletonV1.h
        SingletonV2.h
        SingletonV3.h
        SingletonV4.h
        SingletonV5.h)
