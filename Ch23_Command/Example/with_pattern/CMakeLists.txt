add_subdirectory(command)
add_subdirectory(history)

add_executable(with_pattern main.cpp)
target_link_libraries(with_pattern PRIVATE document_lib command_lib history_lib)
