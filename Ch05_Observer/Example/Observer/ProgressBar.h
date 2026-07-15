#pragma once

#include "IProgress.h"
#include <iostream>

class ProgressBar : public IProgress {
public:
    void DoProgress(float value) override {
        int percent = static_cast<int>(value * 100);
        std::cout << "\rProgress: [" << std::string(percent / 5, '=') 
                  << std::string(20 - percent / 5, ' ') << "] " 
                  << percent << "%" << std::flush;
        if (percent >= 100) {
            std::cout << '\n';
        }
    }
};
