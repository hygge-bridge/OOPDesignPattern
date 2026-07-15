#ifndef INTERPRETER_MUL_EXPRESSION_H
#define INTERPRETER_MUL_EXPRESSION_H

#include "Expression.h"
#include <memory>

class MulExpression : public Expression {
public:
    MulExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right);
    [[nodiscard]] int interpret(const Context& context) const override;

private:
    std::unique_ptr<Expression> left_;
    std::unique_ptr<Expression> right_;
};

#endif
