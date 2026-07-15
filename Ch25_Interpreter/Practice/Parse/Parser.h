//
// Created by hygge on 7/14/26.
//

#ifndef INTERPRETEREXAMPLE_PARSER_H
#define INTERPRETEREXAMPLE_PARSER_H

#include "Expression.h"
#include <memory>
#include <string_view>

class Parser {
public:
    static std::unique_ptr<Expression> parse(std::string_view expr);

private:
    static std::unique_ptr<Expression> parseExpr(std::string_view::const_iterator& it, const std::string_view::const_iterator& end);
    static std::unique_ptr<Expression> parseTerm(std::string_view::const_iterator& it, const std::string_view::const_iterator& end);
    static std::unique_ptr<Expression> parseFactor(std::string_view::const_iterator& it, const std::string_view::const_iterator& end);
};


#endif //INTERPRETEREXAMPLE_PARSER_H
