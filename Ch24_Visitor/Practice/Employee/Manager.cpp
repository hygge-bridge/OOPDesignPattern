//
// Created by hygge on 7/13/26.
//

#include "Manager.h"
#include "Visitor.h"

void Manager::accept(Visitor &visitor) {
    visitor.visit(*this);
}
