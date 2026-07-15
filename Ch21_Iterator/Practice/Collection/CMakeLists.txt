add_library(CollectionLib INTERFACE
        Collection.h
        CollectionIterator.h)
target_include_directories(CollectionLib INTERFACE ${CMAKE_CURRENT_SOURCE_DIR} ${CMAKE_SOURCE_DIR})