#include "Context.h"

void Context::setVariable(char name, int value) {
    variables_[name] = value;
}

int Context::getVariable(char name) const {
    auto it = variables_.find(name);
    if (it == variables_.end()) {
        throw std::runtime_error(std::string("Undefined variable: ") + name);
    }
    return it->second;
}
