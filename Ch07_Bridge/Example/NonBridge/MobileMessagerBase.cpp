#include "MobileMessagerBase.h"
#include <iostream>

void MobileMessagerBase::PlaySound() {
    std::cout << "[Mobile] ========== PlaySound" << std::endl;
}

void MobileMessagerBase::DrawShape() {
    std::cout << "[Mobile] ========== DrawShape" << std::endl;
}

void MobileMessagerBase::WriteText() {
    std::cout << "[Mobile] ========== WriteText" << std::endl;
}

void MobileMessagerBase::Connect() {
    std::cout << "[Mobile] ========== Connect" << std::endl;
}
