#pragma once

#include "TaxStrategy.h"
#include <iostream>

class USTax : public TaxStrategy {
public:
    double Calculate(const Context& ctx) const override {
        double base   = ctx.income * 0.30;
        double deduct = ctx.deductions * 0.15;
        double tax    = base - deduct;
        std::cout << "  US_Tax: 30% income - 15% deductions = " << tax << '\n';
        return tax > 0 ? tax : 0;
    }
    std::string Name() const override { return "US_Tax"; }
};
