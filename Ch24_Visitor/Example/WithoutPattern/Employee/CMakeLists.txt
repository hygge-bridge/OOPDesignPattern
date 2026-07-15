add_library(EmployeeLib STATIC
    Employee.cpp
    Engineer.cpp
    Manager.cpp
    Director.cpp
)

target_include_directories(EmployeeLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
