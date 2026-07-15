//
// Created by hygge on 7/13/26.
//

#ifndef VISITORPATTERN_MANAGER_H
#define VISITORPATTERN_MANAGER_H

#include "Employee.h"

class Manager : public Employee {
public:
    void accept(Visitor &visitor) override;
};


#endif //VISITORPATTERN_MANAGER_H
