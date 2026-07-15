#pragma once

#include "IAdaptee.hpp"
#include <vector>
#include <string>
#include <random>

class OldClass : public IAdaptee {
public:
    explicit OldClass(std::string name)
        : m_name(std::move(name))
    {
        std::mt19937 rng(42);
        std::uniform_real_distribution<double> dist(10.0, 100.0);

        m_data.reserve(8);
        for (int i = 0; i < 8; ++i) {
            m_data.push_back(dist(rng));
        }
    }

    std::vector<double> fetchRawData() override {
        return m_data;
    }

    std::string deviceName() const override {
        return m_name;
    }

private:
    std::string         m_name;
    std::vector<double> m_data;
};
