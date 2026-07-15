#pragma once

#include "Employee.h"

class Engineer : public Employee {
public:
    Engineer(std::string name, int skillCount, int linesOfCode);

    std::string getRole() const override { return "Engineer"; }

    std::string generateReport() const override;
    double calculateSalary() const override;
    std::string approveLeave(int days) const override;

private:
    int skillCount_;
    int linesOfCode_;
};
