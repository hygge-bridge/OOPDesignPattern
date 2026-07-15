#pragma once

#include "TaxStrategy.h"
#include <iostream>

class FRTax : public TaxStrategy {
public:
    double Calculate(const Context& ctx) const override {
        double base   = ctx.income * 0.33;
        double deduct = ctx.deductions * 0.18;
        double tax    = base - deduct;
        std::cout << "  FR_Tax: 33% income - 18% deductions = " << tax << '\n';
        return tax > 0 ? tax : 0;
    }
    std::string Name() const override { return "FR_Tax"; }
};
