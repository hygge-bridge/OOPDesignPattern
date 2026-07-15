//
// Created by hygge on 7/13/26.
//

#ifndef VISITORPATTERN_LEAVEVISITOR_H
#define VISITORPATTERN_LEAVEVISITOR_H

#include "Visitor.h"

class LeaveVisitor : public Visitor {
public:
    void visit(const Manager &employee) override;

    void visit(const Clerk &employee) override;
};


#endif //VISITORPATTERN_LEAVEVISITOR_H
