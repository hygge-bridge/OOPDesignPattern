#include "Evaluator.h"
#include <vector>
#include <stdexcept>

int evaluate(const std::string& expression, const std::unordered_map<char, int>& variables) {
    // Phase 1: replace variables with their values, collecting operands and operators
    struct Token {
        enum Type { VALUE, OPERATOR };
        Type type;
        int value;
        char op;
    };

    std::vector<Token> tokens;

    for (size_t i = 0; i < expression.size(); ++i) {
        char ch = expression[i];
        if (ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            tokens.push_back({Token::OPERATOR, 0, ch});
        } else {
            auto it = variables.find(ch);
            if (it == variables.end()) {
                throw std::runtime_error(std::string("Undefined variable: ") + ch);
            }
            tokens.push_back({Token::VALUE, it->second, 0});
        }
    }

    // Phase 2: handle * and / first (high precedence, left to right)
    std::vector<Token> highPass;
    for (size_t i = 0; i < tokens.size(); ) {
        if (tokens[i].type == Token::VALUE) {
            // check if next operator is * or /
            if (i + 1 < tokens.size() &&
                tokens[i + 1].type == Token::OPERATOR &&
                (tokens[i + 1].op == '*' || tokens[i + 1].op == '/')) {
                if (i + 2 >= tokens.size() || tokens[i + 2].type != Token::VALUE) {
                    throw std::runtime_error("Malformed expression");
                }
                int left = tokens[i].value;
                int right = tokens[i + 2].value;
                int result;
                if (tokens[i + 1].op == '*') {
                    result = left * right;
                } else {
                    if (right == 0) throw std::runtime_error("Division by zero");
                    result = left / right;
                }
                highPass.push_back({Token::VALUE, result, 0});
                i += 3;
            } else {
                highPass.push_back(tokens[i]);
                ++i;
            }
        } else {
            // operator that is not * or /
            highPass.push_back(tokens[i]);
            ++i;
        }
    }

    // Phase 3: handle + and - (low precedence, left to right)
    int result = 0;
    if (!highPass.empty() && highPass[0].type == Token::VALUE) {
        result = highPass[0].value;
    }

    for (size_t i = 1; i + 1 < highPass.size(); i += 2) {
        if (highPass[i].type != Token::OPERATOR || highPass[i + 1].type != Token::VALUE) {
            throw std::runtime_error("Malformed expression");
        }
        if (highPass[i].op == '+') {
            result += highPass[i + 1].value;
        } else if (highPass[i].op == '-') {
            result -= highPass[i + 1].value;
        } else {
            throw std::runtime_error(std::string("Unexpected operator: ") + highPass[i].op);
        }
    }

    return result;
}
