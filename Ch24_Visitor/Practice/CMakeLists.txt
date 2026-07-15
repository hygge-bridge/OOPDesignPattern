cmake_minimum_required(VERSION 3.16)
project(VisitorPattern VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(Employee)
add_subdirectory(Visitor)

add_executable(VisitorPattern
        main.cpp)

target_link_libraries(VisitorPattern PRIVATE VisitorLib EmployeeLib)