#include "VarExpression.h"
#include "../Context/Context.h"

VarExpression::VarExpression(char name)
    : name_(name) {}

int VarExpression::interpret(const Context& context) const {
    return context.getVariable(name_);
}
