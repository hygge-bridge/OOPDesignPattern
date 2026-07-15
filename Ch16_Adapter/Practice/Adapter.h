//
// Created by hygge on 6/26/26.
//

#ifndef ADAPTER_ADAPTER_H
#define ADAPTER_ADAPTER_H

#include "ITarget.h"
#include "IAdaptee.h"

class Adapter : public ITarget {
public:
    explicit Adapter(IAdaptee *adaptee) : adaptee_(adaptee) {}

    void process() override {
        adaptee_->step1();
        adaptee_->step2();
    }

private:
    IAdaptee* adaptee_;
};


#endif //ADAPTER_ADAPTER_H
