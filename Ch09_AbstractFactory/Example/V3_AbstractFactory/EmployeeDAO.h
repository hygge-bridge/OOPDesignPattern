#pragma once

#include "../Common/EmployeeDO.h"
#include "../Common/IDBConnection.h"
#include "../Common/IDBCommand.h"
#include "../Common/IDataReader.h"
#include "IDBFactory.h"
#include <vector>

class EmployeeDAO
{
    IDBFactory* dbFactory_;

public:
    explicit EmployeeDAO(IDBFactory* factory)
        : dbFactory_(factory)
    {}

    std::vector<EmployeeDO> GetEmployees()
    {
        auto connection = dbFactory_->CreateDBConnection();
        connection->SetConnectionString("Server=localhost;Database=CompanyDB;");

        auto command = dbFactory_->CreateDBCommand();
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
