#pragma once

#include "Employee.h"

class Director : public Employee {
public:
    Director(std::string name, std::string department);

    void accept(EmployeeVisitor& visitor) override;
    std::string getRole() const override { return "Director"; }

    const std::string& getDepartment() const { return department_; }

private:
    std::string department_;
};
