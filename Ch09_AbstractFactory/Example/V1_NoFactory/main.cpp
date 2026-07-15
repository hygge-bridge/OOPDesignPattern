#include "EmployeeDAO.h"
#include <iostream>

int main()
{
    EmployeeDAO dao;
    auto employees = dao.GetEmployees();

    std::cout << "\n=== V1 NoFactory: " << employees.size() << " employees ===" << std::endl;
    for (const auto& emp : employees) {
        std::cout << "  ID: " << emp.id << ", Name: " << emp.name << std::endl;
    }
    return 0;
}
