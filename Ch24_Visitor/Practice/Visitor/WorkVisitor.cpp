//
// Created by hygge on 7/13/26.
//

#include "WorkVisitor.h"
#include <iostream>

void WorkVisitor::visit(const Manager &employee) {
    std::cout << "manager work" << std::endl;
}

void WorkVisitor::visit(const Clerk &employee) {
    std::cout << "clerk work" << std::endl;
}
