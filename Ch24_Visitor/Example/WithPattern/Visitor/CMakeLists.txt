add_library(VisitorLib STATIC
    ReportVisitor.cpp
    SalaryVisitor.cpp
    LeaveVisitor.cpp
)

target_include_directories(VisitorLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
    ${CMAKE_CURRENT_SOURCE_DIR}/../Interface
)

target_link_libraries(VisitorLib PUBLIC ElementLib)
