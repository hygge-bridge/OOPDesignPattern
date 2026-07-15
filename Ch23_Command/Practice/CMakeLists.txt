cmake_minimum_required(VERSION 3.20)
project(CommandPattern VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(Document)
add_subdirectory(Command)
add_subdirectory(CommandHistory)

add_executable(CommandPattern main.cpp)
target_link_libraries(CommandPattern PRIVATE CommandLib DocumentLib CommandHistoryLib)