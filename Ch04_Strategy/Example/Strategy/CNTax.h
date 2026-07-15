#pragma once

#include "TaxStrategy.h"
#include <iostream>

class CNTax : public TaxStrategy {
public:
    double Calculate(const Context& ctx) const override {
        double base   = ctx.income * 0.25;
        double deduct = ctx.deductions * 0.10;
        double tax    = base - deduct;
        std::cout << "  CN_Tax: 25% income - 10% deductions = " << tax << '\n';
        return tax > 0 ? tax : 0;
    }
    std::string Name() const override { return "CN_Tax"; }
};
