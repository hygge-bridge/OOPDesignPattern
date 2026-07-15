//
// Created by hygge on 7/14/26.
//

#include "DivExpression.h"

DivExpression::DivExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right)
        : BinaryExpression(std::move(left), std::move(right)) {}

int DivExpression::interpret(const Context &context) {
    return left_->interpret(context) / right_->interpret(context);
}
