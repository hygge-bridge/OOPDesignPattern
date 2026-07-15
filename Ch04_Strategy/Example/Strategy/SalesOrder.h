#pragma once

#include "TaxStrategy.h"
#include <memory>

class SalesOrder {
    std::unique_ptr<TaxStrategy> strategy_;
public:
    explicit SalesOrder(std::unique_ptr<TaxStrategy> s);
    double CalculateTax(const Context& ctx) const;
};
