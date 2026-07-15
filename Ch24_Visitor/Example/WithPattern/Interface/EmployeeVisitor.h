#pragma once

class Engineer;
class Manager;
class Director;

class EmployeeVisitor {
public:
    virtual ~EmployeeVisitor() = default;

    virtual void visit(Engineer& engineer) = 0;
    virtual void visit(Manager& manager) = 0;
    virtual void visit(Director& director) = 0;
};
