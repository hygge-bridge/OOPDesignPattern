//
// Created by hygge on 7/14/26.
//

#ifndef INTERPRETEREXAMPLE_MULEXPRESSION_H
#define INTERPRETEREXAMPLE_MULEXPRESSION_H


#include "BinaryExpression.h"

class MulExpression : public BinaryExpression {
public:
    MulExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right);

    int interpret(const Context &context) override;
};

#endif //INTERPRETEREXAMPLE_MULEXPRESSION_H
