#pragma once

#include <iostream>

class ProgressBar {
public:
    void SetValue(float value) const {
        int percent = static_cast<int>(value * 100);
        std::cout << "\rProgress: [" << std::string(percent / 5, '=') 
                  << std::string(20 - percent / 5, ' ') << "] " 
                  << percent << "%" << std::flush;
        if (percent >= 100) {
            std::cout << '\n';
        }
    }
};
