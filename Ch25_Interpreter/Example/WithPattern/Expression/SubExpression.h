#ifndef INTERPRETER_SUB_EXPRESSION_H
#define INTERPRETER_SUB_EXPRESSION_H

#include "Expression.h"
#include <memory>

class SubExpression : public Expression {
public:
    SubExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right);
    [[nodiscard]] int interpret(const Context& context) const override;

private:
    std::unique_ptr<Expression> left_;
    std::unique_ptr<Expression> right_;
};

#endif
