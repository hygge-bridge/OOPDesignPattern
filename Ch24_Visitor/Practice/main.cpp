//
// Created by hygge on 7/13/26.
//

#include "Clerk.h"
#include "Manager.h"
#include "WorkVisitor.h"
#include "LeaveVisitor.h"
#include <vector>
#include <memory>
#include <iostream>

int main() {
    std::vector<std::unique_ptr<Employee>> employees;
    employees.push_back(std::make_unique<Manager>());
    employees.push_back(std::make_unique<Clerk>());
    employees.push_back(std::make_unique<Manager>());
    employees.push_back(std::make_unique<Clerk>());

    {
        WorkVisitor work;
        for (auto& employee : employees) {
            employee->accept(work);
        }
    }
    std::cout << "====================" << std::endl;
    {
        LeaveVisitor leave;
        for (auto& employee : employees) {
            employee->accept(leave);
        }
    }
    return 0;
}