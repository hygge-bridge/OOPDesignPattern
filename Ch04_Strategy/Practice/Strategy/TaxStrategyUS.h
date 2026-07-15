#pragma once
#include "Context.h"
#include <iostream>

class TaxStrategyUS : public ITaxStrategy
{
public:
    double Calculate(const Context& ctx) const override
    {
        std::cout << "Calculating tax for USA." << std::endl;
        double tax = ctx.income - ctx.expenses;
        return tax * 0.3;
    }
};