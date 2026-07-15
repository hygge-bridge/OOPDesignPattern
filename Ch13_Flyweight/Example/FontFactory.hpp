#pragma once

#include "Font.hpp"
#include <string>
#include <unordered_map>
#include <memory>
#include <iostream>

class FontFactory {
private:
    std::unordered_map<std::string, std::shared_ptr<Font>> m_pool;

    static std::string makeKey(const std::string& name, int size,
                               bool bold, bool italic)
    {
        return name + "_" + std::to_string(size)
             + (bold ? "_B" : "") + (italic ? "_I" : "");
    }

public:
    std::shared_ptr<Font> getFont(const std::string& name, int size,
                                  bool bold = false, bool italic = false)
    {
        const std::string key = makeKey(name, size, bold, italic);
        auto it = m_pool.find(key);
        if (it != m_pool.end()) {
            std::cout << "  [复用已有字体: " << key << "]" << std::endl;
            return it->second;
        }

        std::cout << "  [创建新字体: " << key << "]" << std::endl;
        auto font = std::make_shared<Font>(name, size, bold, italic);
        m_pool.emplace(key, font);
        return font;
    }

    size_t poolSize() const { return m_pool.size(); }

    void clear() { m_pool.clear(); }
};
