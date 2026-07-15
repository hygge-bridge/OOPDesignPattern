//
// Created by hygge on 7/13/26.
//

#ifndef PRACTICE_VISITOR_H
#define PRACTICE_VISITOR_H

class Manager;
class Clerk;

class Visitor {
public:
    virtual ~Visitor() = default;
    virtual void visit(const Manager& employee) = 0;
    virtual void visit(const Clerk& employee) = 0;
};


#endif //PRACTICE_VISITOR_H
