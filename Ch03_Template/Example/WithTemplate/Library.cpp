#include "Library.h"
#include <iostream>

void Library::Run() {
    Step1();

    if (Step2()) {
        Step3();
    }

    for (int i = 0; i < 4; i++) {
        Step4();
    }

    Step5();
}

void Library::Step1() {
    std::cout << "[Library] Step1: Initialize" << std::endl;
}

void Library::Step3() {
    std::cout << "[Library] Step3: Execute" << std::endl;
}

void Library::Step5() {
    std::cout << "[Library] Step5: Finalize" << std::endl;
}
