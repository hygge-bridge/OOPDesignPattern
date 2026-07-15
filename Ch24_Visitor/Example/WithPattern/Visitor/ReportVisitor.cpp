#include "ReportVisitor.h"
#include "../Element/Engineer.h"
#include "../Element/Manager.h"
#include "../Element/Director.h"

void ReportVisitor::visit(Engineer& engineer) {
    report_ << "[Engineer] " << engineer.getName()
            << " | Skills: " << engineer.getSkillCount()
            << " | LoC: " << engineer.getLinesOfCode() << "\n";
}

void ReportVisitor::visit(Manager& manager) {
    report_ << "[Manager]  " << manager.getName()
            << " | Team Size: " << manager.getTeamSize() << "\n";
}

void ReportVisitor::visit(Director& director) {
    report_ << "[Director] " << director.getName()
            << " | Department: " << director.getDepartment() << "\n";
}
