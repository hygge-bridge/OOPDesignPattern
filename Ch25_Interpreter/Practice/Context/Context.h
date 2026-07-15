//
// Created by hygge on 7/14/26.
//

#ifndef INTERPRETEREXAMPLE_CONTEXT_H
#define INTERPRETEREXAMPLE_CONTEXT_H

#include <unordered_map>

class Context {
public:
    void setValue(char key, int val);
    int getValue(char key) const;

private:
    std::unordered_map<char, int> valueMap_;
};


#endif //INTERPRETEREXAMPLE_CONTEXT_H
