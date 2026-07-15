#ifndef INTERPRETER_CONTEXT_H
#define INTERPRETER_CONTEXT_H

#include <unordered_map>
#include <stdexcept>
#include <string>

class Context {
public:
    void setVariable(char name, int value);
    [[nodiscard]] int getVariable(char name) const;

private:
    std::unordered_map<char, int> variables_;
};

#endif
