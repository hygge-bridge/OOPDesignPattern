#pragma once

#include "../Common/IDataReader.h"
#include "../Common/EmployeeDO.h"
#include <iostream>

class SqlDataReader : public IDataReader
{
public:
    bool Read() override
    {
        if (currentRow_ < totalRows_) {
            ++currentRow_;
            std::cout << "[SqlDataReader] Reading row " << currentRow_ << std::endl;
            return true;
        }
        return false;
    }

    EmployeeDO GetCurrentRow() const override
    {
        return EmployeeDO{currentRow_,
                          "Employee_" + std::to_string(currentRow_),
                          "Position_" + std::to_string(currentRow_),
                          5000.0 * currentRow_};
    }

private:
    int currentRow_{};
    int totalRows_{3};
};
