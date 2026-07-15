#pragma once

#include "IDBConnectionFactory.h"
#include "SqlConnection.h"
#include <memory>

class SqlConnectionFactory : public IDBConnectionFactory
{
public:
    std::unique_ptr<IDBConnection> CreateDBConnection() override
    {
        return std::make_unique<SqlConnection>();
    }
};
