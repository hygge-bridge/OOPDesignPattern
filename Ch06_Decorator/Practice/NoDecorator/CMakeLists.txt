cmake_minimum_required(VERSION 3.20)
project(NoDecorator VERSION 1.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_executable(NoDecorator
        main.cpp
        Stream.h
        FileStream.h
        CryptoFileStream.h
        NetworkStream.h
        CryptoNetworkStream.h
        BufferedFileStream.h
        BufferedNetworkStream.h
        CryptoBufferedFileStream.h
        CryptoBufferedNetworkStream.h)