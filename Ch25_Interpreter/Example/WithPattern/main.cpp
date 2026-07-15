#include "Context.h"
#include "Parser.h"
#include <iostream>

int main() {
    Context context;
    context.setVariable('a', 5);
    context.setVariable('b', 2);
    context.setVariable('c', 3);
    context.setVariable('d', 4);
    context.setVariable('e', 10);
    context.setVariable('f', 6);

    // a + b * c - d / f + e   =>   5 + 2*3 - 4/6 + 10   = 5 + 6 - 0 + 10 = 21
    std::string expr = "a+b*c-d/f+e";
    std::cout << "=== Interpreter Pattern ===" << std::endl;
    std::cout << "Expression: " << expr << std::endl;
    std::cout << "Variables:  a=5  b=2  c=3  d=4  e=10  f=6\n" << std::endl;

    std::cout << "Manual calculation:" << std::endl;
    std::cout << "  a + b*c - d/f + e" << std::endl;
    std::cout << "  = 5 + 2*3 - 4/6 + 10" << std::endl;
    std::cout << "  = 5 + 6 - 0 + 10" << std::endl;
    std::cout << "  = 21\n" << std::endl;

    Parser parser;
    auto expression = parser.parse(expr);

    std::cout << "Interpreter result: " << expression->interpret(context) << std::endl;

    // Another expression with different variable values
    std::cout << "\nExpression: c*d-a+b   (with same variables)" << std::endl;
    auto expr2 = parser.parse("c*d-a+b");
    std::cout << "Interpreter result: " << expr2->interpret(context) << "  (3*4-5+2 = 9)" << std::endl;

    return 0;
}
