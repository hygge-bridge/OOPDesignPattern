#pragma once

#include <memory>

class IDBConnection;

class IDBConnectionFactory
{
public:
    virtual ~IDBConnectionFactory() = default;
    virtual std::unique_ptr<IDBConnection> CreateDBConnection() = 0;
};
