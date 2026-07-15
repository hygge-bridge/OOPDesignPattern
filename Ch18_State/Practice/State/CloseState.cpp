//
// Created by hygge on 6/30/26.
//

#include "CloseState.h"
#include "OpenState.h"

void CloseState::process(NetworkProcessor& ctx) {
    std::cout << "CloseState: process" << std::endl;
    ctx.setState(OpenState::instance());
}
