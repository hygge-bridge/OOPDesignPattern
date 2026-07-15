#include "EmployeeDAO.h"
#include "SqlDBFactory.h"
#include "OracleDBFactory.h"
#include <iostream>
#include <memory>

int main()
{
    auto sqlFactory = std::make_unique<SqlDBFactory>();
    EmployeeDAO dao(sqlFactory.get());
    auto employees = dao.GetEmployees();

    std::cout << "\n=== V3 AbstractFactory (SQL): " << employees.size() << " employees ===" << std::endl;
    for (const auto& emp : employees) {
        std::cout << "  ID: " << emp.id << ", Name: " << emp.name << std::endl;
    }

    // Switch to Oracle — only one factory pointer changes
    auto oracleFactory = std::make_unique<OracleDBFactory>();
    EmployeeDAO oracleDao(oracleFactory.get());
    auto oracleEmps = oracleDao.GetEmployees();

    std::cout << "\n=== V3 AbstractFactory (Oracle): " << oracleEmps.size() << " employees ===" << std::endl;
    for (const auto& emp : oracleEmps) {
        std::cout << "  ID: " << emp.id << ", Name: " << emp.name << std::endl;
    }
    return 0;
}
