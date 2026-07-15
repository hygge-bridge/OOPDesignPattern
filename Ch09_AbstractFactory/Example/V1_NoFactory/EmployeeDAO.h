#pragma once

#include "../Common/EmployeeDO.h"
#include "SqlConnection.h"
#include "SqlCommand.h"
#include "SqlDataReader.h"
#include <memory>
#include <vector>

class EmployeeDAO
{
public:
    std::vector<EmployeeDO> GetEmployees()
    {
        auto connection = std::make_unique<SqlConnection>();
        connection->SetConnectionString("Server=localhost;Database=CompanyDB;");

        auto command = std::make_unique<SqlCommand>();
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
