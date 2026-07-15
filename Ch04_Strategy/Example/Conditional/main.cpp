#include "SalesOrder.h"
#include <iostream>

int main()
{
    std::cout << "========================================\n";
    std::cout << "  Conditional Approach\n";
    std::cout << "  (enum class + if/else chain)\n";
    std::cout << "========================================\n\n";

    Context ctx{100000, 20000};

    SalesOrder cn(TaxBase::CN_Tax);
    cn.CalculateTax(ctx);

    SalesOrder us(TaxBase::US_Tax);
    us.CalculateTax(ctx);

    SalesOrder de(TaxBase::DE_Tax);
    de.CalculateTax(ctx);

    SalesOrder fr(TaxBase::FR_Tax);
    fr.CalculateTax(ctx);

    std::cout << "\n========================================\n";
    std::cout << "  To add FR_Tax, SalesOrder was modified\n";
    std::cout << "  in 2 places:\n";
    std::cout << "    1. enum class TaxBase { ..., FR_Tax }\n";
    std::cout << "    2. else-if branch in CalculateTax()\n";
    std::cout << "  Adding a 5th country means touching\n";
    std::cout << "  the same class AGAIN — violation of\n";
    std::cout << "  the Open/Closed Principle.\n";
    std::cout << "========================================\n";
}
