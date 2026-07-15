#pragma once
#include "IProgress.h"
#include <iostream>
// change
class ProgressLabel : public IProgress
{
public:
    void SetValue(float progress) override
    {
        std::cout << "Label: " << progress << "%" << std::endl;
    }
};
