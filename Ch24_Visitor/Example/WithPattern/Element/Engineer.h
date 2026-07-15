#pragma once

#include "Employee.h"

class Engineer : public Employee {
public:
    Engineer(std::string name, int skillCount, int linesOfCode);

    void accept(EmployeeVisitor& visitor) override;
    std::string getRole() const override { return "Engineer"; }

    int getSkillCount() const { return skillCount_; }
    int getLinesOfCode() const { return linesOfCode_; }

private:
    int skillCount_;
    int linesOfCode_;
};
