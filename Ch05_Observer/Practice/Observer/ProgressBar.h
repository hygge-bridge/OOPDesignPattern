#pragma once
#include "IProgress.h"
#include <iostream>

class ProgressBar : public IProgress
{
public:
    void SetValue(float progress) override
    {
        std::cout << "Progress: " << progress << "%" << std::endl;
    }
};
