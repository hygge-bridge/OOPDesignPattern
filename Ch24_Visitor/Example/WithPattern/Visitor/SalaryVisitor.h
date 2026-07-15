#pragma once

#include "../Interface/EmployeeVisitor.h"
#include <sstream>
#include <iomanip>

class SalaryVisitor : public EmployeeVisitor {
public:
    void visit(Engineer& engineer) override;
    void visit(Manager& manager) override;
    void visit(Director& director) override;

    std::string getSalaryReport() const { return report_.str(); }

private:
    std::ostringstream report_;
};
