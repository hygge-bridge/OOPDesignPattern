//
// Created by hygge on 7/13/26.
//

#include "Clerk.h"
#include "Visitor.h"

void Clerk::accept(Visitor &visitor) {
    visitor.visit(*this);
}
