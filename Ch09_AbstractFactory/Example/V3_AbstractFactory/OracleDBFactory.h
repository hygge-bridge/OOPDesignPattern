#pragma once

#include "IDBFactory.h"
#include "OracleConnection.h"
#include "OracleCommand.h"
#include "OracleDataReader.h"
#include <memory>

class OracleDBFactory : public IDBFactory
{
public:
    std::unique_ptr<IDBConnection> CreateDBConnection() override
    {
        return std::make_unique<OracleConnection>();
    }

    std::unique_ptr<IDBCommand> CreateDBCommand() override
    {
        return std::make_unique<OracleCommand>();
    }

    std::unique_ptr<IDataReader> CreateDataReader() override
    {
        return std::make_unique<OracleDataReader>();
    }
};
