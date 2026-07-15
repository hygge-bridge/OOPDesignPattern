//
// Created by hygge on 6/26/26.
//

#ifndef ADAPTER_OLDCLASS_H
#define ADAPTER_OLDCLASS_H

#include "IAdaptee.h"
#include <iostream>

class OldClass : public IAdaptee {
public:
    void step1() override {
        std::cout << "OldClass step1" << std::endl;
    }

    void step2() override {
        std::cout << "OldClass step2" << std::endl;
    }
};


#endif //ADAPTER_OLDCLASS_H
