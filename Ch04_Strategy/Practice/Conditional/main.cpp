#include "SalesOrder.h"
#include "Context.h"
#include "TaxBase.h"
#include <iostream>

int main()
{
    Context ctx;
    ctx.income = 10000;
    ctx.expense = 2000;

    SalesOrder salesOrder(TaxBase::CN);
    double tax = salesOrder.CalculateTax(ctx);
    std::cout << "Calculated tax: " << tax << std::endl;

    SalesOrder salesOrderUS(TaxBase::US);
    tax = salesOrderUS.CalculateTax(ctx);
    std::cout << "Calculated tax: " << tax << std::endl;

    SalesOrder salesOrderDE(TaxBase::DE);
    tax = salesOrderDE.CalculateTax(ctx);
    std::cout << "Calculated tax: " << tax << std::endl;

    // change
    SalesOrder salesOrderFR(TaxBase::FR);
    tax = salesOrderFR.CalculateTax(ctx);
    std::cout << "Calculated tax: " << tax << std::endl;
    
    return 0;
}