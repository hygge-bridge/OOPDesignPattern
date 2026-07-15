#include "Engineer.h"
#include "../Interface/EmployeeVisitor.h"

Engineer::Engineer(std::string name, int skillCount, int linesOfCode)
    : Employee(std::move(name))
    , skillCount_(skillCount)
    , linesOfCode_(linesOfCode) {}

void Engineer::accept(EmployeeVisitor& visitor) {
    visitor.visit(*this);
}
