#ifndef INTERPRETER_ADD_EXPRESSION_H
#define INTERPRETER_ADD_EXPRESSION_H

#include "Expression.h"
#include <memory>

class AddExpression : public Expression {
public:
    AddExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right);
    [[nodiscard]] int interpret(const Context& context) const override;

private:
    std::unique_ptr<Expression> left_;
    std::unique_ptr<Expression> right_;
};

#endif
