add_subdirectory(Employee)

add_executable(WithoutPattern main.cpp)
target_link_libraries(WithoutPattern PRIVATE EmployeeLib)
