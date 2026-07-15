add_subdirectory(Element)
add_subdirectory(Visitor)

add_executable(WithPattern main.cpp)
target_link_libraries(WithPattern PRIVATE ElementLib VisitorLib)
