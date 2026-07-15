//
// Created by hygge on 7/14/26.
//

#ifndef INTERPRETEREXAMPLE_VAREXPRESSION_H
#define INTERPRETEREXAMPLE_VAREXPRESSION_H

#include "Expression.h"

class VarExpression : public Expression {
public:
    explicit VarExpression(char key);

    int interpret(const Context &context) override;

private:
    char key_;
};


#endif //INTERPRETEREXAMPLE_VAREXPRESSION_H
