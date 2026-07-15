#pragma once

#include "ITarget.hpp"
#include "IAdaptee.hpp"
#include <algorithm>
#include <numeric>

class Adapter : public ITarget {
public:
    explicit Adapter(IAdaptee* adaptee)
        : m_adaptee(adaptee)
    {}

    AnalysisResult analyze() override {
        auto raw = m_adaptee->fetchRawData();

        AnalysisResult result;
        result.summary = "设备 [" + m_adaptee->deviceName() + "] 采集 "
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

private:
    IAdaptee* m_adaptee;
};
