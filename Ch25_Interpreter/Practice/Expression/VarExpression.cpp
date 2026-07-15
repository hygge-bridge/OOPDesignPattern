//
// Created by hygge on 7/14/26.
//

#include "VarExpression.h"

VarExpression::VarExpression(char key) : key_(key) {}

int VarExpression::interpret(const Context &context) {
    return context.getValue(key_);
}

