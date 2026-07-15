//
// Created by hygge on 6/30/26.
//

#ifndef STATE_OPENSTATE_H
#define STATE_OPENSTATE_H

#include "NetworkState.h"
#include "NetworkProcessor.h"

class OpenState : public NetworkState {
public:
    static OpenState& instance() {
        static OpenState state;
        return state;
    }

    OpenState(const OpenState&) = delete;
    OpenState& operator=(const OpenState&) = delete;

    void process(NetworkProcessor& ctx) override;

private:
    OpenState() = default;

};


#endif //STATE_OPENSTATE_H
