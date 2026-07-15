add_executable(InterpreterWithoutPattern
        main.cpp
        Evaluator.cpp
        Evaluator.h)
target_include_directories(InterpreterWithoutPattern PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
