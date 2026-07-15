add_library(command_lib
    Command.h
    InsertCommand.h InsertCommand.cpp
    DeleteCommand.h DeleteCommand.cpp
)
target_include_directories(command_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(command_lib PUBLIC document_lib)
