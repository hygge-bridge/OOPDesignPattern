#include "Engineer.h"
#include <sstream>
#include <iomanip>

Engineer::Engineer(std::string name, int skillCount, int linesOfCode)
    : Employee(std::move(name))
    , skillCount_(skillCount)
    , linesOfCode_(linesOfCode) {}

std::string Engineer::generateReport() const {
    std::ostringstream oss;
    oss << "[Engineer] " << getName()
        << " | Skills: " << skillCount_
        << " | LoC: " << linesOfCode_ << "\n";
    return oss.str();
}

double Engineer::calculateSalary() const {
    return 8000 + skillCount_ * 1500 + linesOfCode_ * 0.5;
}

std::string Engineer::approveLeave(int days) const {
    if (days <= 3) {
        return getName() + ": " + std::to_string(days)
               + " days leave — APPROVED (auto)\n";
    }
    return getName() + ": " + std::to_string(days)
           + " days leave — PENDING manager approval\n";
}
