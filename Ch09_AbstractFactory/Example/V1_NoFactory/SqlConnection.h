#pragma once

#include <string>
#include <iostream>

class SqlConnection
{
public:
    void SetConnectionString(const std::string& connStr)
    {
        connectionString_ = connStr;
        std::cout << "[SqlConnection] Set: " << connStr << std::endl;
    }

    const std::string& GetConnectionString() const { return connectionString_; }

private:
    std::string connectionString_;
};
