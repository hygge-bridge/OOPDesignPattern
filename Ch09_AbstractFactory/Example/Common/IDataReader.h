#pragma once

#include "EmployeeDO.h"

class IDataReader
{
public:
    virtual ~IDataReader() = default;
    virtual bool Read() = 0;
    virtual EmployeeDO GetCurrentRow() const = 0;
};
