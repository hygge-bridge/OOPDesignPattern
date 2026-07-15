//
// Created by hygge on 7/8/26.
//

#ifndef WITHCOMPOSITE_COMPOSITE_H
#define WITHCOMPOSITE_COMPOSITE_H

#include "Component/IComponent.h"
#include <vector>
#include <string>
#include <iostream>
#include <algorithm>

class Composite : public IComponent {
public:
    explicit Composite(std::string name)
        : name_{std::move(name)}
        , components_{}
        {}

public:
    void add(IComponent* target) {
        components_.push_back(target);
    }

    void remove(IComponent* target) {
        components_.erase(std::remove(components_.begin(), components_.end(), target), components_.end());
    }

    void process() override {
        std::cout << "Composite: " << name_ << std::endl;
        for (const auto& component : components_) {
            component->process();
        }
    }

private:
    std::string name_;
    std::vector<IComponent*> components_;
};


#endif //WITHCOMPOSITE_COMPOSITE_H
