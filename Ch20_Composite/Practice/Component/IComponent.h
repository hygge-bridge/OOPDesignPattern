//
// Created by hygge on 7/8/26.
//

#ifndef WITHCOMPOSITE_ICOMPONENT_H
#define WITHCOMPOSITE_ICOMPONENT_H


class IComponent {
public:
    virtual ~IComponent() = default;
    virtual void process() = 0;
};


#endif //WITHCOMPOSITE_ICOMPONENT_H
