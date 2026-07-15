#ifndef INTERPRETER_DIV_EXPRESSION_H
#define INTERPRETER_DIV_EXPRESSION_H

#include "Expression.h"
#include <memory>

class DivExpression : public Expression {
public:
    DivExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right);
    [[nodiscard]] int interpret(const Context& context) const override;

private:
    std::unique_ptr<Expression> left_;
    std::unique_ptr<Expression> right_;
};

#endif
