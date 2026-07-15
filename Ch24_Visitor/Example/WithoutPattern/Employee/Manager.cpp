#include "Manager.h"
#include <sstream>

Manager::Manager(std::string name, int teamSize)
    : Employee(std::move(name))
    , teamSize_(teamSize) {}

std::string Manager::generateReport() const {
    std::ostringstream oss;
    oss << "[Manager]  " << getName()
        << " | Team Size: " << teamSize_ << "\n";
    return oss.str();
}

double Manager::calculateSalary() const {
    return 12000 + teamSize_ * 2000;
}

std::string Manager::approveLeave(int days) const {
    if (days <= 5) {
        return getName() + ": " + std::to_string(days)
               + " days leave — APPROVED (auto)\n";
    }
    return getName() + ": " + std::to_string(days)
           + " days leave — PENDING director approval\n";
}
