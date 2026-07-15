#include "SalesOrder.h"
#include "Context.h"
#include <iostream>

double SalesOrder::CalculateTax(const Context& ctx) const
{
    int64_t taxableIncome = ctx.income - ctx.expense;
    switch (taxBase_)
    {
    case TaxBase::CN:
        std::cout << "Calculating CN tax...\n";
        return taxableIncome * 0.1;
    case TaxBase::US:
        std::cout << "Calculating US tax...\n";
        return ctx.income * 0.2;
    case TaxBase::DE:
        std::cout << "Calculating DE tax...\n";
        return taxableIncome * 0.15;
    // change
    case TaxBase::FR:
        std::cout << "Calculating FR tax...\n";
        return taxableIncome * 0.18;
    default:
        std::cout << "Unknown tax base.\n";
        return 0.0;
    }
}