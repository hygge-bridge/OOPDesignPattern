add_library(VisitorLib SHARED Visitor.cpp
        LeaveVisitor.cpp
        LeaveVisitor.h
        WorkVisitor.cpp
        WorkVisitor.h)
target_include_directories(VisitorLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
