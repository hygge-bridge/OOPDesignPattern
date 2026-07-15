#pragma once

#include "../Common/IDBCommand.h"
#include "../Common/IDataReader.h"
#include "OracleDataReader.h"
#include <memory>
#include <string>
#include <iostream>

class IDBConnection;

class OracleCommand : public IDBCommand
{
public:
    void SetCommandText(const std::string& text) override
    {
        commandText_ = text;
        std::cout << "[OracleCommand] Text: " << text << std::endl;
    }

    void SetConnection(IDBConnection* conn) override
    {
        connection_ = conn;
    }

    std::unique_ptr<IDataReader> ExecuteReader() override
    {
        return std::make_unique<OracleDataReader>();
    }

private:
    std::string commandText_;
    IDBConnection* connection_{};
};
