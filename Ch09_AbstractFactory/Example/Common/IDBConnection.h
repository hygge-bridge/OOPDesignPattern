#pragma once

#include <string>

class IDBConnection
{
public:
    virtual ~IDBConnection() = default;
    virtual void SetConnectionString(const std::string& connStr) = 0;
};
