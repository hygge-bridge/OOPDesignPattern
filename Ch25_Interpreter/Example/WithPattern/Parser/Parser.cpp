#include "Parser.h"
#include "AddExpression.h"
#include "SubExpression.h"
#include "MulExpression.h"
#include "DivExpression.h"
#include "VarExpression.h"
#include <stdexcept>
#include <cctype>

std::unique_ptr<Expression> Parser::parse(const std::string& expression) const {
    auto it = expression.cbegin();
    auto end = expression.cend();
    auto result = parseExpression(it, end);
    if (it != end) {
        throw std::runtime_error("Unexpected trailing characters in expression");
    }
    return result;
}

std::unique_ptr<Expression> Parser::parseExpression(std::string::const_iterator& it,
                                                     std::string::const_iterator end) const {
    auto left = parseTerm(it, end);

    while (it != end && (*it == '+' || *it == '-')) {
        char op = *it;
        ++it;
        auto right = parseTerm(it, end);
        if (op == '+') {
            left = std::make_unique<AddExpression>(std::move(left), std::move(right));
        } else {
            left = std::make_unique<SubExpression>(std::move(left), std::move(right));
        }
    }

    return left;
}

std::unique_ptr<Expression> Parser::parseTerm(std::string::const_iterator& it,
                                               std::string::const_iterator end) const {
    auto left = parseFactor(it, end);

    while (it != end && (*it == '*' || *it == '/')) {
        char op = *it;
        ++it;
        auto right = parseFactor(it, end);
        if (op == '*') {
            left = std::make_unique<MulExpression>(std::move(left), std::move(right));
        } else {
            left = std::make_unique<DivExpression>(std::move(left), std::move(right));
        }
    }

    return left;
}

std::unique_ptr<Expression> Parser::parseFactor(std::string::const_iterator& it,
                                                 std::string::const_iterator end) const {
    if (it == end) {
        throw std::runtime_error("Unexpected end of expression");
    }

    if (std::isalpha(static_cast<unsigned char>(*it))) {
        char var = *it;
        ++it;
        return std::make_unique<VarExpression>(var);
    }

    throw std::runtime_error(std::string("Unexpected character: ") + *it);
}
