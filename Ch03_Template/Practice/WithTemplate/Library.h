#pragma once
#include <iostream>

class Library
{
public:
    void run();

protected:
    virtual bool step2() = 0;
    virtual void step4() = 0;

private:
    void step1()
    {
        std::cout << "[library] Step 1" << std::endl;
    }
    void step3()
    {
        std::cout << "[library] Step 3" << std::endl;
    }
    void step5()
    {
        std::cout << "[library] Step 5" << std::endl;
    }
};