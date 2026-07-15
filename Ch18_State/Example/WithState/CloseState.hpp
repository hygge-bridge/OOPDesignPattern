#pragma once

#include "NetworkState.hpp"

class NetworkProcessor;

class CloseState : public NetworkState {
public:
    static CloseState& getInstance() {
        static CloseState instance;
        return instance;
    }

    void operation1(NetworkProcessor& ctx) override;
    void operation2(NetworkProcessor& ctx) override;
    void operation3(NetworkProcessor& ctx) override;

    std::string name() const override { return "Close"; }

private:
    CloseState() = default;
};

#include "OpenState.hpp"
#include "ConnectState.hpp"
#include "NetworkProcessor.hpp"

inline void CloseState::operation1(NetworkProcessor& ctx) {
    std::cout << " -> 正在连接...";
    ctx.setState(ConnectState::getInstance());
}

inline void CloseState::operation2(NetworkProcessor& ctx) {
    std::cout << " -> 重新打开...";
    ctx.setState(OpenState::getInstance());
}

inline void CloseState::operation3(NetworkProcessor& ctx) {
    std::cout << " -> 从关闭尝试连接...";
    ctx.setState(ConnectState::getInstance());
}
