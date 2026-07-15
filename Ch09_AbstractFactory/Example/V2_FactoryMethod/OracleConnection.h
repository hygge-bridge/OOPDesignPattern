#pragma once

#include "../Common/IDBConnection.h"
#include <string>
#include <iostream>

class OracleConnection : public IDBConnection
{
public:
    void SetConnectionString(const std::string& connStr) override
    {
        connectionString_ = connStr;
        std::cout << "[OracleConnection] Set: " << connStr << std::endl;
    }

    const std::string& GetConnectionString() const { return connectionString_; }

private:
    std::string connectionString_;
};
