#pragma once

#include "Employee.h"

class Manager : public Employee {
public:
    Manager(std::string name, int teamSize);

    void accept(EmployeeVisitor& visitor) override;
    std::string getRole() const override { return "Manager"; }

    int getTeamSize() const { return teamSize_; }

private:
    int teamSize_;
};
