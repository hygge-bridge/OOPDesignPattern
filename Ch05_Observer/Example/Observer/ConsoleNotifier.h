#pragma once

#include "IProgress.h"
#include <iostream>

class ConsoleNotifier : public IProgress {
public:
    void DoProgress(float value) override {
        std::cout << "." << std::flush;
    }
};
