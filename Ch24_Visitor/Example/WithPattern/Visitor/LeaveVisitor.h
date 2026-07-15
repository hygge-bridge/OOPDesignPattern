#pragma once

#include "../Interface/EmployeeVisitor.h"
#include <sstream>

class LeaveVisitor : public EmployeeVisitor {
public:
    explicit LeaveVisitor(int requestedDays);

    void visit(Engineer& engineer) override;
    void visit(Manager& manager) override;
    void visit(Director& director) override;

    std::string getLeaveReport() const { return report_.str(); }

private:
    int requestedDays_;
    std::ostringstream report_;
};
