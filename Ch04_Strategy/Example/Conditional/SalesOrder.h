#pragma once

#include "Context.h"
#include "TaxBase.h"

class SalesOrder {
    TaxBase tax_;
public:
    explicit SalesOrder(TaxBase t);
    double CalculateTax(const Context& ctx) const;
};
