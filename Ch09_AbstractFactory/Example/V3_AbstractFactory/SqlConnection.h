#pragma once

#include "../Common/IDBConnection.h"
#include <string>
#include <iostream>

class SqlConnection : public IDBConnection
{
public:
    void SetConnectionString(const std::string& connStr) override
    {
        connectionString_ = connStr;
        std::cout << "[SqlConnection] Set: " << connStr << std::endl;
    }

    const std::string& GetConnectionString() const { return connectionString_; }

private:
    std::string connectionString_;
};
