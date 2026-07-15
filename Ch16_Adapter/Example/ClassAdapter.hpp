#pragma once

#include "ITarget.hpp"
#include "OldClass.hpp"
#include <algorithm>
#include <numeric>

class ClassAdapter : public ITarget, private OldClass {
public:
    explicit ClassAdapter(std::string name)
        : OldClass(std::move(name))
    {}

    AnalysisResult analyze() override {
        auto raw = fetchRawData();

        AnalysisResult result;
        result.summary = "设备 [" + deviceName() + "] 采集 "
                       + std::to_string(raw.size()) + " 条数据";

        if (raw.empty()) {
            result.summary += " (无数据)";
            return result;
        }

        result.average = std::accumulate(raw.begin(), raw.end(), 0.0)
                       / static_cast<double>(raw.size());

        auto [minIt, maxIt] = std::minmax_element(raw.begin(), raw.end());
        result.min = *minIt;
        result.max = *maxIt;

        result.summary += "，数据正常";

        return result;
    }
};
