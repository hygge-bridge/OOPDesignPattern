#pragma once
#include "Context.h"
#include <iostream>

class TaxStrategyCN : public ITaxStrategy
{
public:
    double Calculate(const Context& ctx) const override
    {
        std::cout << "Calculating tax for China." << std::endl;
        double tax = ctx.income - ctx.expenses;
        return tax * 0.2;
    }
};