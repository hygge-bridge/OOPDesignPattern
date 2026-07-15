//
// Created by hygge on 7/14/26.
//

#include "BinaryExpression.h"

BinaryExpression::BinaryExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right)
        : left_(std::move(left))
        , right_(std::move(right))
{}