#pragma once

#include "Employee.h"

class Manager : public Employee {
public:
    Manager(std::string name, int teamSize);

    std::string getRole() const override { return "Manager"; }

    std::string generateReport() const override;
    double calculateSalary() const override;
    std::string approveLeave(int days) const override;

private:
    int teamSize_;
};
