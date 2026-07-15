//
// Created by hygge on 7/13/26.
//

#ifndef PRACTICE_EMPLOYEE_H
#define PRACTICE_EMPLOYEE_H

class Visitor;

class Employee {
public:
    virtual ~Employee() = default;
    virtual void accept(Visitor& visitor) = 0;
};


#endif //PRACTICE_EMPLOYEE_H
