#include "DivExpression.h"
#include <stdexcept>

DivExpression::DivExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right)
    : left_(std::move(left)), right_(std::move(right)) {}

int DivExpression::interpret(const Context& context) const {
    int divisor = right_->interpret(context);
    if (divisor == 0) {
        throw std::runtime_error("Division by zero");
    }
    return left_->interpret(context) / divisor;
}
