#include "LeaveVisitor.h"
#include "../Element/Engineer.h"
#include "../Element/Manager.h"
#include "../Element/Director.h"

LeaveVisitor::LeaveVisitor(int requestedDays) : requestedDays_(requestedDays) {}

void LeaveVisitor::visit(Engineer& engineer) {
    if (requestedDays_ <= 3) {
        report_ << engineer.getName() << ": " << requestedDays_
                << " days leave — APPROVED (auto)\n";
    } else {
        report_ << engineer.getName() << ": " << requestedDays_
                << " days leave — PENDING manager approval\n";
    }
}

void LeaveVisitor::visit(Manager& manager) {
    if (requestedDays_ <= 5) {
        report_ << manager.getName() << ": " << requestedDays_
                << " days leave — APPROVED (auto)\n";
    } else {
        report_ << manager.getName() << ": " << requestedDays_
                << " days leave — PENDING director approval\n";
    }
}

void LeaveVisitor::visit(Director& director) {
    if (requestedDays_ <= 7) {
        report_ << director.getName() << ": " << requestedDays_
                << " days leave — APPROVED (auto)\n";
    } else {
        report_ << director.getName() << ": " << requestedDays_
                << " days leave — PENDING board approval\n";
    }
}
