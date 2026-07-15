#pragma once

#include <vector>

class IAdaptee {
public:
    virtual ~IAdaptee() = default;

    virtual std::vector<double> fetchRawData() = 0;

    virtual std::string deviceName() const = 0;
};
