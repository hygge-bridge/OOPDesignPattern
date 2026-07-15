add_library(ElementLib STATIC
    Employee.cpp
    Engineer.cpp
    Manager.cpp
    Director.cpp
)

target_include_directories(ElementLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${CMAKE_CURRENT_SOURCE_DIR}/../Interface
)
