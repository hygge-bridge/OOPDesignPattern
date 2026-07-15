add_library(HandleLib STATIC
        Handler.cpp
        Handler1.cpp
        Handler2.cpp)
target_include_directories(HandleLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(HandleLib PUBLIC RequestLib)