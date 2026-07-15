#include "Director.h"
#include "../Interface/EmployeeVisitor.h"

Director::Director(std::string name, std::string department)
    : Employee(std::move(name))
    , department_(std::move(department)) {}

void Director::accept(EmployeeVisitor& visitor) {
    visitor.visit(*this);
}
