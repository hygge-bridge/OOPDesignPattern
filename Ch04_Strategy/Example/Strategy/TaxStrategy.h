#pragma once

#include "Context.h"
#include <string>

class TaxStrategy {
public:
    virtual double Calculate(const Context& ctx) const = 0;
    virtual std::string Name() const = 0;
    virtual ~TaxStrategy() = default;
};
