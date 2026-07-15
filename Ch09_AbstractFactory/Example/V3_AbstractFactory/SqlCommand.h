#pragma once

#include "../Common/IDBCommand.h"
#include "../Common/IDataReader.h"
#include "SqlDataReader.h"
#include <memory>
#include <string>
#include <iostream>

class IDBConnection;

class SqlCommand : public IDBCommand
{
public:
    void SetCommandText(const std::string& text) override
    {
        commandText_ = text;
        std::cout << "[SqlCommand] Text: " << text << std::endl;
    }

    void SetConnection(IDBConnection* conn) override
    {
        connection_ = conn;
    }

    std::unique_ptr<IDataReader> ExecuteReader() override
    {
        return std::make_unique<SqlDataReader>();
    }

private:
    std::string commandText_;
    IDBConnection* connection_{};
};
