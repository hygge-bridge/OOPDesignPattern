add_library(ExpressionLib SHARED Expression.cpp
        VarExpression.cpp
        VarExpression.h
        AddExpression.cpp
        AddExpression.h
        SubExpression.cpp
        SubExpression.h
        MulExpression.cpp
        MulExpression.h
        DivExpression.cpp
        DivExpression.h
        BinaryExpression.h
        BinaryExpression.cpp)
target_include_directories(ExpressionLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(ExpressionLib PUBLIC ContextLib)