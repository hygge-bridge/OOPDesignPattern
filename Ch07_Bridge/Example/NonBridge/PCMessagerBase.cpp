#include "PCMessagerBase.h"
#include <iostream>

void PCMessagerBase::PlaySound() {
    std::cout << "[PC] ********** PlaySound" << std::endl;
}

void PCMessagerBase::DrawShape() {
    std::cout << "[PC] ********** DrawShape" << std::endl;
}

void PCMessagerBase::WriteText() {
    std::cout << "[PC] ********** WriteText" << std::endl;
}

void PCMessagerBase::Connect() {
    std::cout << "[PC] ********** Connect" << std::endl;
}
