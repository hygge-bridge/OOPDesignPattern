//
// Created by hygge on 6/29/26.
//

#include "NetworkProcessor.h"
#include "CloseState.h"

int main() {
    auto& closeState = CloseState::instance();
    NetworkProcessor p(closeState);
    p.process();
    return 0;
}