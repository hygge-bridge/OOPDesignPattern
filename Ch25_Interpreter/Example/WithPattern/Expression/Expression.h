#ifndef INTERPRETER_EXPRESSION_H
#define INTERPRETER_EXPRESSION_H

#include <memory>

class Context;

class Expression {
public:
    virtual ~Expression() = default;
    [[nodiscard]] virtual int interpret(const Context& context) const = 0;
};

#endif
