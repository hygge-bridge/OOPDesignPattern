#include "Employee/Engineer.h"
#include "Employee/Manager.h"
#include "Employee/Director.h"

#include <iostream>
#include <memory>
#include <iomanip>
#include <vector>

int main() {
    std::cout << "========== Non-Pattern Demo ==========\n";
    std::cout << "All operations are virtual methods in Employee base class.\n";
    std::cout << "Adding a new operation requires modifying EVERY subclass.\n\n";

    std::vector<std::unique_ptr<Employee>> employees;
    employees.push_back(std::make_unique<Engineer>("Alice", 5, 12000));
    employees.push_back(std::make_unique<Engineer>("Bob", 3, 8000));
    employees.push_back(std::make_unique<Manager>("Charlie", 8));
    employees.push_back(std::make_unique<Manager>("Diana", 4));
    employees.push_back(std::make_unique<Director>("Eve", "Engineering"));
    employees.push_back(std::make_unique<Director>("Frank", "Sales"));

    std::cout << "--- Report Operation ---\n";
    for (auto& emp : employees) {
        std::cout << emp->generateReport();
    }

    std::cout << "--- Salary Operation ---\n";
    for (auto& emp : employees) {
        std::cout << emp->getName() << " (" << emp->getRole()
                  << "): ￥" << std::fixed << std::setprecision(0)
                  << emp->calculateSalary() << "\n";
    }

    std::cout << "\n--- Leave Approval (6 days) ---\n";
    for (auto& emp : employees) {
        std::cout << emp->approveLeave(6);
    }

    std::cout << "\n[扩展性说明]\n";
    std::cout << "若要新增 'ExportJSON' 操作，必须在 Employee 基类中新增纯虚函数，\n";
    std::cout << "然后在 Engineer、Manager、Director 三个子类中分别实现。\n";
    std::cout << "—— 所有现有类都要修改，违反开闭原则。\n";

    return 0;
}
