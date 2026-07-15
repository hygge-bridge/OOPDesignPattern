#pragma once

#include "../Common/EmployeeDO.h"
#include "../Common/IDBConnection.h"
#include "../Common/IDBCommand.h"
#include "../Common/IDataReader.h"
#include "IDBConnectionFactory.h"
#include "IDBCommandFactory.h"
#include "IDataReaderFactory.h"
#include <vector>

class EmployeeDAO
{
    IDBConnectionFactory* connectionFactory_;
    IDBCommandFactory* commandFactory_;
    IDataReaderFactory* dataReaderFactory_;

public:
    EmployeeDAO(IDBConnectionFactory* connFactory,
                IDBCommandFactory* cmdFactory,
                IDataReaderFactory* readerFactory)
        : connectionFactory_(connFactory)
        , commandFactory_(cmdFactory)
        , dataReaderFactory_(readerFactory)
    {}

    std::vector<EmployeeDO> GetEmployees()
    {
        auto connection = connectionFactory_->CreateDBConnection();
        connection->SetConnectionString("Server=localhost;Database=CompanyDB;");

        auto command = commandFactory_->CreateDBCommand();
        command->SetCommandText("SELECT * FROM Employees");
        command->SetConnection(connection.get());

        auto reader = command->ExecuteReader();
        std::vector<EmployeeDO> employees;
        while (reader->Read()) {
            employees.push_back(reader->GetCurrentRow());
        }
        return employees;
    }
};
