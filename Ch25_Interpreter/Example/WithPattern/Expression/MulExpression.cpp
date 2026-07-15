#include "MulExpression.h"

MulExpression::MulExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right)
    : left_(std::move(left)), right_(std::move(right)) {}

int MulExpression::interpret(const Context& context) const {
    return left_->interpret(context) * right_->interpret(context);
}
