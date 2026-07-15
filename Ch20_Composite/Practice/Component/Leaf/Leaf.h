//
// Created by hygge on 7/8/26.
//

#ifndef WITHCOMPOSITE_LEAF_H
#define WITHCOMPOSITE_LEAF_H

#include "Component/IComponent.h"
#include <string>
#include <iostream>

class Leaf : public IComponent {
public:
    explicit Leaf(std::string name) : name_(std::move(name)) {}

    void process() override {
        std::cout << "Leaf: " << name_ << std::endl;
    }

private:
    std::string name_;
};


#endif //WITHCOMPOSITE_LEAF_H
