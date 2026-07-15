//
// Created by hygge on 7/13/26.
//

#ifndef VISITORPATTERN_CLERK_H
#define VISITORPATTERN_CLERK_H

#include "Employee.h"

class Clerk : public Employee {
public:
    void accept(Visitor &visitor) override;
};


#endif //VISITORPATTERN_CLERK_H
