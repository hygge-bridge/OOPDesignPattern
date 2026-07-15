#pragma once

#include "Font.hpp"
#include <memory>
#include <string>
#include <utility>

struct Character {
    std::shared_ptr<Font> font;
    std::string           text;
    int                   x = 0;
    int                   y = 0;

    Character(std::shared_ptr<Font> f, std::string t, int px, int py)
        : font(std::move(f)), text(std::move(t)), x(px), y(py)
    {}

    void draw() const {
        font->draw(text, x, y);
    }
};
