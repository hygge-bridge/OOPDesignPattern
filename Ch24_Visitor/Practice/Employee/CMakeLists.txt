add_library(EmployeeLib SHARED Employee.cpp
        Manager.cpp
        Manager.h
        Clerk.cpp
        Clerk.h)
target_include_directories(EmployeeLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(EmployeeLib PUBLIC VisitorLib)