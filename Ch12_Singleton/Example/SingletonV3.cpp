#include "SingletonV3.hpp"
#include <iostream>

void SingletonV3::doSomething() {
    std::cout << "SingletonV3::doSomething() [双检查锁，但内存读写reorder不安全]" << std::endl;
}
