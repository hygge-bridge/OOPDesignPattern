#include "SalesOrder.h"
#include <iostream>

SalesOrder::SalesOrder(TaxBase t) : tax_(t) {}

double SalesOrder::CalculateTax(const Context& ctx) const
{
    std::cout << "Calculating tax via if-else chain...\n";

    if (tax_ == TaxBase::CN_Tax) {
        double base   = ctx.income * 0.25;
        double deduct = ctx.deductions * 0.10;
        double tax    = base - deduct;
        std::cout << "  CN_Tax: 25% income - 10% deductions = " << tax << '\n';
        return tax > 0 ? tax : 0;
    }
    else if (tax_ == TaxBase::US_Tax) {
        double base   = ctx.income * 0.30;
        double deduct = ctx.deductions * 0.15;
        double tax    = base - deduct;
        std::cout << "  US_Tax: 30% income - 15% deductions = " << tax << '\n';
        return tax > 0 ? tax : 0;
    }
    else if (tax_ == TaxBase::DE_Tax) {
        double base   = ctx.income * 0.35;
        double deduct = ctx.deductions * 0.20;
        double tax    = base - deduct;
        std::cout << "  DE_Tax: 35% income - 20% deductions = " << tax << '\n';
        return tax > 0 ? tax : 0;
    }
    else if (tax_ == TaxBase::FR_Tax) {  // added later
        double base   = ctx.income * 0.33;
        double deduct = ctx.deductions * 0.18;
        double tax    = base - deduct;
        std::cout << "  FR_Tax: 33% income - 18% deductions = " << tax << '\n';
        return tax > 0 ? tax : 0;
    }

    return 0;
}
