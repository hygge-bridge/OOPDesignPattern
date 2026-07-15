#pragma once
#include <iostream>
// change
class ProgressLabel
{
public:
    void setValue(float progress) const
    {
        std::cout << "Label: " << progress << "%" << std::endl;
    }
};