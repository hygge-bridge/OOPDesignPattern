#include "Application.h"
#include <iostream>

bool Application::Step2() {
    std::cout << "[App] Step2: Validate -> true" << std::endl;
    return true;
}

void Application::Step4() {
    std::cout << "[App] Step4: PostProcess" << std::endl;
}
