//
// Created by hygge on 7/13/26.
//

#ifndef VISITORPATTERN_WORKVISITOR_H
#define VISITORPATTERN_WORKVISITOR_H

#include "Visitor.h"

class WorkVisitor : public Visitor {
public:
    void visit(const Manager &employee) override;

    void visit(const Clerk &employee) override;
};


#endif //VISITORPATTERN_WORKVISITOR_H
