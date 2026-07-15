#include "SalesOrder.h"
#include "CNTax.h"
#include "USTax.h"
#include "DETax.h"
#include "FRTax.h"
#include <iostream>

int main()
{
    std::cout << "========================================\n";
    std::cout << "  Strategy Pattern Approach\n";
    std::cout << "  (polymorphic tax strategies)\n";
    std::cout << "========================================\n\n";

    Context ctx{100000, 20000};

    SalesOrder cn(std::make_unique<CNTax>());
    cn.CalculateTax(ctx);

    SalesOrder us(std::make_unique<USTax>());
    us.CalculateTax(ctx);

    SalesOrder de(std::make_unique<DETax>());
    de.CalculateTax(ctx);

    SalesOrder fr(std::make_unique<FRTax>());
    fr.CalculateTax(ctx);

    std::cout << "\n========================================\n";
    std::cout << "  To add FR_Tax:\n";
    std::cout << "    → Just wrote class FRTax : TaxStrategy.\n";
    std::cout << "  SalesOrder class was never touched.\n";
    std::cout << "  This is the Open/Closed Principle.\n";
    std::cout << "========================================\n";
}
