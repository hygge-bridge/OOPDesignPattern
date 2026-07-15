#pragma once

#include <string>
#include <iostream>

struct AnalysisResult {
    std::string summary;
    double      average   = 0.0;
    double      max       = 0.0;
    double      min       = 0.0;

    void print() const {
        std::cout << "===== 分析报告 =====\n"
                  << "摘要: " << summary << "\n"
                  << "平均值: " << average << "\n"
                  << "最大值: " << max << "\n"
                  << "最小值: " << min << "\n"
                  << "====================\n";
    }
};

class ITarget {
public:
    virtual ~ITarget() = default;
    virtual AnalysisResult analyze() = 0;
};
