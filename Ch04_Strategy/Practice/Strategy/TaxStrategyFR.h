#pragma once
#include "Context.h"
#include <iostream>

// change
class TaxStrategyFR : public ITaxStrategy
{
public:
    double Calculate(const Context& ctx) const override
    {
        std::cout << "Calculating tax for France." << std::endl;
        double tax = ctx.income - ctx.expenses;
        return tax * 0.3;
    }
};