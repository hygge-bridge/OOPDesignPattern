#pragma once

#include "Character.hpp"
#include "FontFactory.hpp"
#include <vector>
#include <memory>
#include <string>
#include <iostream>

class Document {
private:
    std::vector<Character> m_chars;
    FontFactory&           m_factory;

public:
    explicit Document(FontFactory& factory)
        : m_factory(factory)
    {}

    Document(const Document&) = delete;
    Document& operator=(const Document&) = delete;

    void addChar(const std::string& text, int x, int y,
                 const std::string& fontName = "Arial",
                 int fontSize = 12,
                 bool bold = false,
                 bool italic = false)
    {
        auto font = m_factory.getFont(fontName, fontSize, bold, italic);
        m_chars.emplace_back(font, text, x, y);
    }

    void render() const {
        std::cout << "\n--- 渲染文档 ---" << std::endl;
        for (const auto& ch : m_chars) {
            ch.draw();
        }
    }
};
