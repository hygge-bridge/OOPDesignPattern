#pragma once

#include "Employee.h"

class Director : public Employee {
public:
    Director(std::string name, std::string department);

    std::string getRole() const override { return "Director"; }

    std::string generateReport() const override;
    double calculateSalary() const override;
    std::string approveLeave(int days) const override;

private:
    std::string department_;
};
