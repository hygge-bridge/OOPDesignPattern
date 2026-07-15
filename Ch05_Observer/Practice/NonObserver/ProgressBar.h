#pragma once
#include <iostream>

class ProgressBar
{
public:
    void setValue(float progress) const
    {
        std::cout << "Progress: " << progress << "%" << std::endl;
    }
};