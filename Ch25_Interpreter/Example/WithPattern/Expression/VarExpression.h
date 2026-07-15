#ifndef INTERPRETER_VAR_EXPRESSION_H
#define INTERPRETER_VAR_EXPRESSION_H

#include "Expression.h"

class VarExpression : public Expression {
public:
    explicit VarExpression(char name);
    [[nodiscard]] int interpret(const Context& context) const override;

private:
    char name_;
};

#endif
