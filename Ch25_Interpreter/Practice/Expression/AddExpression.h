//
// Created by hygge on 7/14/26.
//

#ifndef INTERPRETEREXAMPLE_ADDEXPRESSION_H
#define INTERPRETEREXAMPLE_ADDEXPRESSION_H

#include "BinaryExpression.h"

class AddExpression : public BinaryExpression {
public:
    AddExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right);

    int interpret(const Context &context) override;
};


#endif //INTERPRETEREXAMPLE_ADDEXPRESSION_H
