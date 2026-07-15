#pragma once

#include <memory>
#include <string>
#include <iostream>
#include "SqlDataReader.h"

class SqlConnection;

class SqlCommand
{
public:
    void SetCommandText(const std::string& text)
    {
        commandText_ = text;
        std::cout << "[SqlCommand] Text: " << text << std::endl;
    }

    void SetConnection(SqlConnection* conn) { connection_ = conn; }

    std::unique_ptr<SqlDataReader> ExecuteReader()
    {
        return std::make_unique<SqlDataReader>();
    }

private:
    std::string commandText_;
    SqlConnection* connection_{};
};
