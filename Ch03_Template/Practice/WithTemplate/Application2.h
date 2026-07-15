//
// Created by hygge on 6/16/26.
//

#ifndef OOPDESIGNPATTERN_APPLICATION2_H
#define OOPDESIGNPATTERN_APPLICATION2_H

#include "Library.h"
#include <iostream>
// change
class Application2 : public Library
{
public:
    bool step2() override
    {
        std::cout << "[application2] Step 2" << std::endl;
        return true;
    }
    void step4() override
    {
        std::cout << "[application2] Step 4" << std::endl;
    }
};

#endif //OOPDESIGNPATTERN_APPLICATION2_H
