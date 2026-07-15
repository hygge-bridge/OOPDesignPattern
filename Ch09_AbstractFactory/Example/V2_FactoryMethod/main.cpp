#include "EmployeeDAO.h"
#include "SqlConnectionFactory.h"
#include "SqlCommandFactory.h"
#include "SqlDataReaderFactory.h"
#include <iostream>
#include <memory>

int main()
{
    auto connFactory = std::make_unique<SqlConnectionFactory>();
    auto cmdFactory = std::make_unique<SqlCommandFactory>();
    auto readerFactory = std::make_unique<SqlDataReaderFactory>();

    EmployeeDAO dao(connFactory.get(), cmdFactory.get(), readerFactory.get());
    auto employees = dao.GetEmployees();

    std::cout << "\n=== V2 FactoryMethod: " << employees.size() << " employees ===" << std::endl;
    for (const auto& emp : employees) {
        std::cout << "  ID: " << emp.id << ", Name: " << emp.name << std::endl;
    }
    return 0;
}
