#pragma once

#include <memory>

class IDBConnection;
class IDBCommand;
class IDataReader;

class IDBFactory
{
public:
    virtual ~IDBFactory() = default;
    virtual std::unique_ptr<IDBConnection> CreateDBConnection() = 0;
    virtual std::unique_ptr<IDBCommand> CreateDBCommand() = 0;
    virtual std::unique_ptr<IDataReader> CreateDataReader() = 0;
};
