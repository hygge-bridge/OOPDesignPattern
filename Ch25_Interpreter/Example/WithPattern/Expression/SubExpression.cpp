#include "SubExpression.h"

SubExpression::SubExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right)
    : left_(std::move(left)), right_(std::move(right)) {}

int SubExpression::interpret(const Context& context) const {
    return left_->interpret(context) - right_->interpret(context);
}
