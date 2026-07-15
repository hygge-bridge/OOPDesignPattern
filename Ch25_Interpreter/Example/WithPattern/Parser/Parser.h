#ifndef INTERPRETER_PARSER_H
#define INTERPRETER_PARSER_H

#include "Expression.h"
#include <memory>
#include <string>

class Parser {
public:
    [[nodiscard]] std::unique_ptr<Expression> parse(const std::string& expression) const;

private:
    [[nodiscard]] std::unique_ptr<Expression> parseExpression(std::string::const_iterator& it,
                                                              std::string::const_iterator end) const;
    [[nodiscard]] std::unique_ptr<Expression> parseTerm(std::string::const_iterator& it,
                                                        std::string::const_iterator end) const;
    [[nodiscard]] std::unique_ptr<Expression> parseFactor(std::string::const_iterator& it,
                                                          std::string::const_iterator end) const;
};

#endif
