#pragma once

#include "TaxBase.h"

class Context;

class SalesOrder
{
public:
    SalesOrder(TaxBase taxBase) : taxBase_(taxBase) {}

    double CalculateTax(const Context& ctx) const;

private:
    TaxBase taxBase_;
};