//
// Created by hygge on 6/29/26.
//

#ifndef STATE_NETWORKPROCESSOR_H
#define STATE_NETWORKPROCESSOR_H

#include "NetworkState.h"
#include <memory>
#include <iostream>

class NetworkProcessor {
public:
    explicit NetworkProcessor(NetworkState& state) : state_(&state) {}

    void process() {
        std::cout << "NetworkProcessor: process: " << std::endl;
        for (int i = 0; i < 3; ++i) {
            state_->process(*this);
        }
    }

    void setState(NetworkState& state) {
        state_ = &state;
    }

private:
    NetworkState* state_;
};


#endif //STATE_NETWORKPROCESSOR_H
