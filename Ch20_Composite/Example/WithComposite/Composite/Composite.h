//
// Created by hygge on 7/6/26.
//

#ifndef WITHCOMPOSITE_COMPOSITE_H
#define WITHCOMPOSITE_COMPOSITE_H

#include "../Component/Component.h"
#include <algorithm>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

class Composite : public Component {
public:
    explicit Composite(std::string name) : name_(std::move(name)) {}

    void add(Component* element) {
        elements_.push_back(element);
    }

    void remove(Component* element) {
        elements_.erase(std::remove(elements_.begin(), elements_.end(), element), elements_.end());
    }

    void process() const override {
        std::cout << "Composite: " << name_ << std::endl;
        for (const auto& e : elements_) {
            e->process();
        }
    }

private:
    std::string name_;
    std::vector<Component*> elements_;
};

#endif //WITHCOMPOSITE_COMPOSITE_H
