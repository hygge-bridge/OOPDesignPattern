//
// Created by hygge on 7/14/26.
//

#include "Context.h"
#include <stdexcept>

void Context::setValue(char key, int val) {
    valueMap_[key] = val;
}

int Context::getValue(char key) const {
    auto it = valueMap_.find(key);
    if (it != valueMap_.end()) {
        return it->second;
    }
    else{
        throw std::runtime_error("Illegal key");
    }
}
