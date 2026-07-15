#include "SingletonV4.hpp"
#include <iostream>

void SingletonV4::doSomething() {
    std::cout << "SingletonV4::doSomething() [std::call_once 安全版本]" << std::endl;
}
