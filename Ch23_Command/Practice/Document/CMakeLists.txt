add_library(DocumentLib SHARED
        Document.cpp
        Document.h)
target_include_directories(DocumentLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})