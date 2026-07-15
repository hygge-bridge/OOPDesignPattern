add_library(CommandHistoryLib SHARED
        CommandHistory.cpp
        CommandHistory.h)
target_include_directories(CommandHistoryLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(CommandHistoryLib PUBLIC CommandLib)