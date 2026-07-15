//
// Created by hygge on 7/14/26.
//

#ifndef PRACTICE_EXPRESSION_H
#define PRACTICE_EXPRESSION_H

#include "Context.h"

class Expression {
public:
    virtual ~Expression() = default;
    virtual int interpret(const Context& context) = 0;
};


#endif //PRACTICE_EXPRESSION_H
