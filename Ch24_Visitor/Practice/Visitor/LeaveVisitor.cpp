//
// Created by hygge on 7/13/26.
//

#include "LeaveVisitor.h"
#include <iostream>

void LeaveVisitor::visit(const Manager &employee) {
    std::cout << "manager leave" << std::endl;
}

void LeaveVisitor::visit(const Clerk &employee) {
    std::cout << "clerk leave" << std::endl;
}
