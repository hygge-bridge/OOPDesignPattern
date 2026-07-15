#pragma once

#include "IDBFactory.h"
#include "SqlConnection.h"
#include "SqlCommand.h"
#include "SqlDataReader.h"
#include <memory>

class SqlDBFactory : public IDBFactory
{
public:
    std::unique_ptr<IDBConnection> CreateDBConnection() override
    {
        return std::make_unique<SqlConnection>();
    }

    std::unique_ptr<IDBCommand> CreateDBCommand() override
    {
        return std::make_unique<SqlCommand>();
    }

    std::unique_ptr<IDataReader> CreateDataReader() override
    {
        return std::make_unique<SqlDataReader>();
    }
};
