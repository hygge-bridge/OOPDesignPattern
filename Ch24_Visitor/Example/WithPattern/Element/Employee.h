#pragma once

#include <string>

class EmployeeVisitor;

class Employee {
public:
    explicit Employee(std::string name);
    virtual ~Employee() = default;

    virtual void accept(EmployeeVisitor& visitor) = 0;
    virtual std::string getRole() const = 0;

    const std::string& getName() const { return name_; }

protected:
    std::string name_;
};
