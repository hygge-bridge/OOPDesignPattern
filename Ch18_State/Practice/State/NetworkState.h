//
// Created by hygge on 6/29/26.
//

#ifndef STATE_NETWORKSTATE_H
#define STATE_NETWORKSTATE_H

#include <iostream>

class NetworkProcessor;

class NetworkState {
public:
    virtual void process(NetworkProcessor& ctx) = 0;
};


#endif //STATE_NETWORKSTATE_H
