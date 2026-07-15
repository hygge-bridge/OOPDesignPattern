#include "Manager.h"
#include "../Interface/EmployeeVisitor.h"

Manager::Manager(std::string name, int teamSize)
    : Employee(std::move(name))
    , teamSize_(teamSize) {}

void Manager::accept(EmployeeVisitor& visitor) {
    visitor.visit(*this);
}
