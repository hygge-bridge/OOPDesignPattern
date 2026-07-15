#pragma once

#include <memory>
#include <string>

class IDBConnection;
class IDataReader;

class IDBCommand
{
public:
    virtual ~IDBCommand() = default;
    virtual void SetCommandText(const std::string& text) = 0;
    virtual void SetConnection(IDBConnection* conn) = 0;
    virtual std::unique_ptr<IDataReader> ExecuteReader() = 0;
};
