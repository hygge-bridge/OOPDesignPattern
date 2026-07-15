//
// Created by hygge on 7/14/26.
//

#ifndef INTERPRETEREXAMPLE_BINARYEXPRESSION_H
#define INTERPRETEREXAMPLE_BINARYEXPRESSION_H

#include "Expression.h"
#include <memory>

class BinaryExpression : public Expression {
public:
    explicit BinaryExpression(std::unique_ptr<Expression> left, std::unique_ptr<Expression> right);

protected:
    std::unique_ptr<Expression> left_;
    std::unique_ptr<Expression> right_;
};


#endif //INTERPRETEREXAMPLE_BINARYEXPRESSION_H
