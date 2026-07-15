//
// Created by hygge on 6/24/26.
//

#ifndef FLYWEIGHT_FONT_H
#define FLYWEIGHT_FONT_H

#include <string>
#include <iostream>

class Font
{
public:
    explicit Font(std::string key, std::string color)
        : key_(std::move(key))
        , color_(std::move(color))
    {
        std::cout << "Construct Font" << std::endl;
    }

private:
    std::string key_;
    std::string color_;
};


#endif //FLYWEIGHT_FONT_H
