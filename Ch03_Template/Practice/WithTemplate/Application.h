#pragma once
#include "Library.h"
#include <iostream>

class Application : public Library
{
public:
    bool step2() override
    {
        std::cout << "[application] Step 2" << std::endl;
        return true; 
    }
    void step4() override
    {
        std::cout << "[application] Step 4" << std::endl;
    }
};