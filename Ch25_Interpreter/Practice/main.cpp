//
// Created by hygge on 7/15/26.
//
#include "Parser.h"
#include "Context.h"
#include <iostream>

int main() {
    Context ctx;
    ctx.setValue('a', 1);
    ctx.setValue('b', 2);
    ctx.setValue('c', 3);
    ctx.setValue('d', 4);
    ctx.setValue('e', 5);
    const char* expr = "a+b*c-d/b+e";
    auto parseExpr = Parser::parse(expr);
    std::cout << parseExpr->interpret(ctx) << std::endl;
    return 0;
}