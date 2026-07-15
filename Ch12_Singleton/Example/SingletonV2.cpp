#include "SingletonV2.hpp"
#include <iostream>

void SingletonV2::doSomething() {
    std::cout << "SingletonV2::doSomething() [线程安全版本，但锁代价过高]" << std::endl;
}
