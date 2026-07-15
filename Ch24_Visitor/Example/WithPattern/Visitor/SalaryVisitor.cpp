#include "SalaryVisitor.h"
#include "../Element/Engineer.h"
#include "../Element/Manager.h"
#include "../Element/Director.h"

void SalaryVisitor::visit(Engineer& engineer) {
    double salary = 8000 + engineer.getSkillCount() * 1500 + engineer.getLinesOfCode() * 0.5;
    report_ << engineer.getName() << " (" << engineer.getRole()
            << "): ￥" << std::fixed << std::setprecision(0) << salary << "\n";
}

void SalaryVisitor::visit(Manager& manager) {
    double salary = 12000 + manager.getTeamSize() * 2000;
    report_ << manager.getName() << " (" << manager.getRole()
            << "): ￥" << std::fixed << std::setprecision(0) << salary << "\n";
}

void SalaryVisitor::visit(Director& director) {
    double salary = 20000;
    report_ << director.getName() << " (" << director.getRole()
            << "): ￥" << std::fixed << std::setprecision(0) << salary << "\n";
}
