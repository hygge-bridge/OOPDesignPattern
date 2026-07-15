cmake_minimum_required(VERSION 3.20)
project(Decorator VERSION 1.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_executable(Decorator
        main.cpp
        Stream.h
        FileStream.h
        NetworkStream.h
        CryptoStream.h
        BufferedStream.h
        DecoratorStream.h
)