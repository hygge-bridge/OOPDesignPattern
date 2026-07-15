#pragma once

#include "TaxStrategy.h"
#include <iostream>

class DETax : public TaxStrategy {
public:
    double Calculate(const Context& ctx) const override {
        double base   = ctx.income * 0.35;
        double deduct = ctx.deductions * 0.20;
        double tax    = base - deduct;
        std::cout << "  DE_Tax: 35% income - 20% deductions = " << tax << '\n';
        return tax > 0 ? tax : 0;
    }
    std::string Name() const override { return "DE_Tax"; }
};
