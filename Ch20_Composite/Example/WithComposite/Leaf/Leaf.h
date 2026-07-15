//
// Created by hygge on 7/6/26.
//

#ifndef WITHCOMPOSITE_LEAF_H
#define WITHCOMPOSITE_LEAF_H

#include "../Component/Component.h"
#include <iostream>
#include <string>
#include <utility>

class Leaf : public Component {
public:
    explicit Leaf(std::string name) : name_(std::move(name)) {}

    void process() const override {
        std::cout << "Leaf: " << name_ << std::endl;
    }

private:
    std::string name_;
};

#endif //WITHCOMPOSITE_LEAF_H
