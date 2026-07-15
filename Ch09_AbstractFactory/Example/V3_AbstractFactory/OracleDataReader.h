#pragma once

#include "../Common/IDataReader.h"
#include "../Common/EmployeeDO.h"
#include <iostream>

class OracleDataReader : public IDataReader
{
public:
    bool Read() override
    {
        if (currentRow_ < totalRows_) {
            ++currentRow_;
            std::cout << "[OracleDataReader] Reading row " << currentRow_ << std::endl;
            return true;
        }
        return false;
    }

    EmployeeDO GetCurrentRow() const override
    {
        return EmployeeDO{currentRow_,
                          "OracleEmp_" + std::to_string(currentRow_),
                          "OraclePos_" + std::to_string(currentRow_),
                          6000.0 * currentRow_};
    }

private:
    int currentRow_{};
    int totalRows_{2};
};
