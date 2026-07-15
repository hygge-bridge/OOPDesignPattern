//
// Created by hygge on 6/29/26.
//

#ifndef WITHOUTSTATEEXAMPLE_NETWORKPROCESSOR_H
#define WITHOUTSTATEEXAMPLE_NETWORKPROCESSOR_H

#include <iostream>

enum class NetworkState {
    CLOSE,
    OPEN
};

class NetworkProcessor {
public:
    explicit NetworkProcessor(NetworkState state) : state_(state) {}

    void process() {
        if (state_ == NetworkState::CLOSE) {
            std::cout << "close -> open" << std::endl;
            state_ = NetworkState::OPEN;
        }
        else if (state_ == NetworkState::OPEN) {
            std::cout << "open -> close" << std::endl;
            state_ = NetworkState::CLOSE;
        }
    }

private:
    NetworkState state_;
};


#endif //WITHOUTSTATEEXAMPLE_NETWORKPROCESSOR_H
