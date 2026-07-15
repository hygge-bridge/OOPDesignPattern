//
// Created by hygge on 6/30/26.
//

#ifndef STATE_CLOSESTATE_H
#define STATE_CLOSESTATE_H

#include "NetworkState.h"
#include "NetworkProcessor.h"

class CloseState : public NetworkState {
public:
    static CloseState& instance() {
        static CloseState state;
        return state;
    }

    CloseState(const CloseState&) = delete;
    CloseState& operator=(const CloseState&) = delete;

    void process(NetworkProcessor& ctx) override;

private:
    CloseState() = default;
};

#endif //STATE_CLOSESTATE_H
