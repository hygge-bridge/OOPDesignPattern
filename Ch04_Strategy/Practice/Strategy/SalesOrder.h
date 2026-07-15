#pragma once
#include "ITaxStrategy.h"
#include "Context.h"
#include <memory>
#include <iostream>

class SalesOrder
{
public:
    SalesOrder(std::unique_ptr<ITaxStrategy> pTaxStrategy)
        : pTaxStrategy_(std::move(pTaxStrategy))
    {
    }

    double CalculateTax(const Context& ctx) const
    {
        std::cout << "Calculating tax for sales order." << std::endl;
        return pTaxStrategy_->Calculate(ctx);
    }
private:
    std::unique_ptr<ITaxStrategy> pTaxStrategy_;
};