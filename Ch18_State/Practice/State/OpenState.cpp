//
// Created by hygge on 6/30/26.
//

#include "OpenState.h"
#include "CloseState.h"

void OpenState::process(NetworkProcessor& ctx) {
    std::cout << "OpenState: process" << std::endl;
    ctx.setState(CloseState::instance());
}
