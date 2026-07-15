//
// Created by hygge on 7/6/26.
//

#ifndef WITHCOMPOSITE_COMPONENT_H
#define WITHCOMPOSITE_COMPONENT_H

class Component {
public:
    virtual void process() const = 0;
    virtual ~Component() = default;
};

#endif //WITHCOMPOSITE_COMPONENT_H
