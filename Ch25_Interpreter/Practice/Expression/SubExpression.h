//
// Created by hygge on 7/14/26.
//

#ifndef INTERPRETEREXAMPLE_SUBEXPRESSION_H
#define INTERPRETEREXAMPLE_SUBEXPRESSION_H

#include "BinaryExpression.h"

class SubExpression : public BinaryExpression {
public:
    SubExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right);

    int interpret(const Context &context) override;
};


#endif //INTERPRETEREXAMPLE_SUBEXPRESSION_H
