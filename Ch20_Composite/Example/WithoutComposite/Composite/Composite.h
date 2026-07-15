//
// Created by hygge on 7/6/26.
//

#ifndef WITHOUTCOMPOSITE_COMPOSITE_H
#define WITHOUTCOMPOSITE_COMPOSITE_H

#include "../Leaf/Leaf.h"
#include <iostream>
#include <string>
#include <utility>
#include <vector>

class Composite {
public:
    explicit Composite(std::string name) : name_(std::move(name)) {}

    void addLeaf(const Leaf& leaf) {
        leafs_.push_back(leaf);
    }

    void addComposite(const Composite& composite) {
        composites_.push_back(composite);
    }

    void process() const {
        std::cout << "Composite: " << name_ << std::endl;
        for (const auto& leaf : leafs_) {
            leaf.process();
        }
        for (const auto& composite : composites_) {
            composite.process();
        }
    }

private:
    std::string name_;
    std::vector<Leaf> leafs_;
    std::vector<Composite> composites_;
};

#endif //WITHOUTCOMPOSITE_COMPOSITE_H
