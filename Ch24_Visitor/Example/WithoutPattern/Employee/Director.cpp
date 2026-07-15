#include "Director.h"
#include <sstream>

Director::Director(std::string name, std::string department)
    : Employee(std::move(name))
    , department_(std::move(department)) {}

std::string Director::generateReport() const {
    std::ostringstream oss;
    oss << "[Director] " << getName()
        << " | Department: " << department_ << "\n";
    return oss.str();
}

double Director::calculateSalary() const {
    return 20000;
}

std::string Director::approveLeave(int days) const {
    if (days <= 7) {
        return getName() + ": " + std::to_string(days)
               + " days leave — APPROVED (auto)\n";
    }
    return getName() + ": " + std::to_string(days)
           + " days leave — PENDING board approval\n";
}
