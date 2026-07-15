//
// Created by hygge on 7/6/26.
//

#ifndef WITHOUTCOMPOSITE_LEAF_H
#define WITHOUTCOMPOSITE_LEAF_H

#include <iostream>
#include <string>
#include <utility>

class Leaf {
public:
    explicit Leaf(std::string name) : name_(std::move(name)) {}

    void process() const {
        std::cout << "Leaf: " << name_ << std::endl;
    }

private:
    std::string name_;
};

#endif //WITHOUTCOMPOSITE_LEAF_H
