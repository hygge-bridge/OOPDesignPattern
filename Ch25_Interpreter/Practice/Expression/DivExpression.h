//
// Created by hygge on 7/14/26.
//

#ifndef INTERPRETEREXAMPLE_DIVEXPRESSION_H
#define INTERPRETEREXAMPLE_DIVEXPRESSION_H

#include "BinaryExpression.h"

class DivExpression : public BinaryExpression {
public:
    DivExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right);

    int interpret(const Context &context) override;
};

#endif //INTERPRETEREXAMPLE_DIVEXPRESSION_H
