add_library(document_lib
    Document.h
    Document.cpp
)
target_include_directories(document_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
