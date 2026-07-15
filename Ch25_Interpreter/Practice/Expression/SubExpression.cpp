//
// Created by hygge on 7/14/26.
//

#include "SubExpression.h"

SubExpression::SubExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right)
        : BinaryExpression(std::move(left), std::move(right)) {}

int SubExpression::interpret(const Context &context) {
    return left_->interpret(context) - right_->interpret(context);
}
