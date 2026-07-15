#include "Element/Engineer.h"
#include "Element/Manager.h"
#include "Element/Director.h"
#include "Visitor/ReportVisitor.h"
#include "Visitor/SalaryVisitor.h"
#include "Visitor/LeaveVisitor.h"

#include <iostream>
#include <memory>
#include <vector>

int main() {
    std::cout << "========== Visitor Pattern Demo ==========\n";
    std::cout << "Adding a new operation = creating one new Visitor class\n";
    std::cout << "Element classes remain UNCHANGED.\n\n";

    std::vector<std::unique_ptr<Employee>> employees;
    employees.push_back(std::make_unique<Engineer>("Alice", 5, 12000));
    employees.push_back(std::make_unique<Engineer>("Bob", 3, 8000));
    employees.push_back(std::make_unique<Manager>("Charlie", 8));
    employees.push_back(std::make_unique<Manager>("Diana", 4));
    employees.push_back(std::make_unique<Director>("Eve", "Engineering"));
    employees.push_back(std::make_unique<Director>("Frank", "Sales"));

    std::cout << "--- Report Operation ---\n";
    {
        ReportVisitor report;
        for (auto& emp : employees) {
            emp->accept(report);
        }
        std::cout << report.getReport();
    }

    std::cout << "--- Salary Operation ---\n";
    {
        SalaryVisitor salary;
        for (auto& emp : employees) {
            emp->accept(salary);
        }
        std::cout << salary.getSalaryReport();
    }

    std::cout << "\n--- Leave Approval (6 days) ---\n";
    {
        LeaveVisitor leave(6);
        for (auto& emp : employees) {
            emp->accept(leave);
        }
        std::cout << leave.getLeaveReport();
    }

    std::cout << "\n[扩展性说明]\n";
    std::cout << "若要新增 'ExportJSON' 操作，只需新建一个 ExportJsonVisitor 类，\n";
    std::cout << "实现 visit(Engineer&) / visit(Manager&) / visit(Director&)，\n";
    std::cout << "无需修改任何 Element 子类。\n";

    return 0;
}
