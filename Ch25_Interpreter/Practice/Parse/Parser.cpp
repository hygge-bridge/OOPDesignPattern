//
// Created by hygge on 7/14/26.
//

#include "Parser.h"
#include "AddExpression.h"
#include "SubExpression.h"
#include "MulExpression.h"
#include "DivExpression.h"
#include "VarExpression.h"
#include <stdexcept>

std::unique_ptr<Expression> Parser::parse(std::string_view expr) {
    std::string_view::const_iterator it = expr.cbegin();
    std::string_view::const_iterator end = expr.cend();
    return (it == end) ? nullptr : parseExpr(it, end);
}

std::unique_ptr<Expression>
Parser::parseExpr(std::string_view::const_iterator &it, std::string_view::const_iterator const &end) {
    auto left = parseTerm(it, end);
    while (it != end && (*it == '+' || *it == '-')) {
        char op = *it;
        ++it;
        auto right = parseTerm(it, end);
        if (op == '+') {
            left = std::make_unique<AddExpression>(std::move(left), std::move(right));
        }
        else {
            left = std::make_unique<SubExpression>(std::move(left), std::move(right));
        }
    }
    if (it != end) {
        throw std::runtime_error("Illegal expression");
    }
    return left;
}

std::unique_ptr<Expression>
Parser::parseTerm(std::string_view::const_iterator &it, std::string_view::const_iterator const &end) {
    auto left = parseFactor(it, end);
    while (it != end && (*it == '*' || *it == '/')) {
        char op = *it;
        ++it;
        auto right = parseFactor(it, end);
        if (op == '*') {
            left = std::make_unique<MulExpression>(std::move(left) , std::move(right));
        }
        else {
            left = std::make_unique<DivExpression>(std::move(left), std::move(right));
        }
    }
    return left;
}

std::unique_ptr<Expression>
Parser::parseFactor(std::string_view::const_iterator &it, std::string_view::const_iterator const &end) {
    if (std::isalpha(*it)) {
        char var = *it;
        ++it;
        return std::make_unique<VarExpression>(var);
    }
    throw std::runtime_error("Illegal expression");
}
