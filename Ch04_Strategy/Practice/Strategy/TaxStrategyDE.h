#pragma once
#include "Context.h"
#include <iostream>

class TaxStrategyDE : public ITaxStrategy
{
public:
    double Calculate(const Context& ctx) const override
    {
        std::cout << "Calculating tax for Germany." << std::endl;
        double tax = ctx.income - ctx.expenses;
        return tax * 0.25;
    }
};