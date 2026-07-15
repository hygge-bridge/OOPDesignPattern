#include "Evaluator.h"
#include <iostream>

int main() {
    std::unordered_map<char, int> variables = {
        {'a', 5}, {'b', 2}, {'c', 3}, {'d', 4}, {'e', 10}, {'f', 6}
    };

    std::string expr = "a+b*c-d/f+e";
    std::cout << "=== Without Interpreter Pattern (Procedural) ===" << std::endl;
    std::cout << "Expression: " << expr << std::endl;
    std::cout << "Variables:  a=5  b=2  c=3  d=4  e=10  f=6\n" << std::endl;

    std::cout << "Manual calculation:" << std::endl;
    std::cout << "  a + b*c - d/f + e" << std::endl;
    std::cout << "  = 5 + 2*3 - 4/6 + 10" << std::endl;
    std::cout << "  = 5 + 6 - 0 + 10" << std::endl;
    std::cout << "  = 21\n" << std::endl;

    int result = evaluate(expr, variables);
    std::cout << "Procedural result: " << result << std::endl;

    std::cout << "\nExpression: c*d-a+b   (with same variables)" << std::endl;
    int result2 = evaluate("c*d-a+b", variables);
    std::cout << "Procedural result: " << result2 << "  (3*4-5+2 = 9)" << std::endl;

    return 0;
}
