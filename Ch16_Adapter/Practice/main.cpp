//
// Created by hygge on 6/26/26.
//

#include "Adapter.h"
#include "OldClass.h"
#include <memory>

int main()
{
    std::unique_ptr<IAdaptee> adaptee = std::make_unique<OldClass>();
    std::unique_ptr<ITarget> target = std::make_unique<Adapter>(adaptee.get());
    target->process();
    return 0;
}