add_library(CommandLib SHARED
        Command.h
        InsertCommand.cpp
        InsertCommand.h
        EraseCommand.cpp
        EraseCommand.h
        Command.cpp
)
target_include_directories(CommandLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(CommandLib PUBLIC DocumentLib)
