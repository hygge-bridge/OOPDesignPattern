#pragma once

#include <string>
#include <iostream>
#include <utility>

class Font {
private:
    std::string m_name;
    int         m_size;
    bool        m_bold;
    bool        m_italic;

public:
    Font(std::string name, int size, bool bold, bool italic)
        : m_name(std::move(name))
        , m_size(size)
        , m_bold(bold)
        , m_italic(italic)
    {}

    const std::string& getName()  const { return m_name; }
    int                getSize()  const { return m_size; }
    bool               isBold()   const { return m_bold; }
    bool               isItalic() const { return m_italic; }

    void draw(const std::string& text, int x, int y) const {
        std::cout << "绘制: \"" << text
                  << "\" 字体=" << m_name
                  << " 大小=" << m_size
                  << (m_bold ? " 粗体" : "")
                  << (m_italic ? " 斜体" : "")
                  << " 坐标=(" << x << ", " << y << ")"
                  << " [" << this << "]"
                  << std::endl;
    }

    bool operator==(const Font& other) const {
        return m_name == other.m_name
            && m_size == other.m_size
            && m_bold == other.m_bold
            && m_italic == other.m_italic;
    }
};
