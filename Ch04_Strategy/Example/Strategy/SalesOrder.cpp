#include "SalesOrder.h"
#include <iostream>

SalesOrder::SalesOrder(std::unique_ptr<TaxStrategy> s)
    : strategy_(std::move(s)) {}

double SalesOrder::CalculateTax(const Context& ctx) const
{
    std::cout << "Calculating tax via " << strategy_->Name() << " strategy...\n";
    return strategy_->Calculate(ctx);
}
