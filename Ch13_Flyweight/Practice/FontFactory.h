//
// Created by hygge on 6/24/26.
//

#ifndef FLYWEIGHT_FONTFACTORY_H
#define FLYWEIGHT_FONTFACTORY_H

#include "Font.h"
#include <map>
#include <memory>

class FontFactory
{
public:
    std::shared_ptr<Font> font(const std::string& key)
    {
        auto it = fontPool_.find(key);
        if (it == fontPool_.end()) {
            it = fontPool_.emplace(key, std::make_shared<Font>(key, "color")).first;
        }
        return it->second;
    }

private:
    std::map<std::string, std::shared_ptr<Font>> fontPool_;
};


#endif //FLYWEIGHT_FONTFACTORY_H
