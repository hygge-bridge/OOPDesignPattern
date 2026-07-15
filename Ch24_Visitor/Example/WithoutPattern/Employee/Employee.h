#pragma once

#include <string>

class Employee {
public:
    explicit Employee(std::string name);
    virtual ~Employee() = default;

    const std::string& getName() const { return name_; }
    virtual std::string getRole() const = 0;

    virtual std::string generateReport() const = 0;
    virtual double calculateSalary() const = 0;
    virtual std::string approveLeave(int days) const = 0;

protected:
    std::string name_;
};
