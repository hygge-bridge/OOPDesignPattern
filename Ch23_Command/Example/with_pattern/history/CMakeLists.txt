add_library(history_lib
    CommandHistory.h CommandHistory.cpp
)
target_include_directories(history_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(history_lib PUBLIC command_lib)
