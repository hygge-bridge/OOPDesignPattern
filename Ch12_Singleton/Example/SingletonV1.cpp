#include "SingletonV1.hpp"
#include <iostream>

void SingletonV1::doSomething() {
    std::cout << "SingletonV1::doSomething() [非线程安全版本]" << std::endl;
}
