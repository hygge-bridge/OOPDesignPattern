#pragma once

#include "NetworkState.hpp"

class NetworkProcessor;

class OpenState : public NetworkState {
public:
    static OpenState& getInstance() {
        static OpenState instance;
        return instance;
    }

    void operation1(NetworkProcessor& ctx) override;
    void operation2(NetworkProcessor& ctx) override;
    void operation3(NetworkProcessor& ctx) override;

    std::string name() const override { return "Open"; }

private:
    OpenState() = default;
};

#include "CloseState.hpp"
#include "ConnectState.hpp"
#include "NetworkProcessor.hpp"

inline void OpenState::operation1(NetworkProcessor& ctx) {
    std::cout << " -> 打开连接中...";
    ctx.setState(CloseState::getInstance());
}

inline void OpenState::operation2(NetworkProcessor& ctx) {
    std::cout << " -> 尝试连接...";
    ctx.setState(ConnectState::getInstance());
}

inline void OpenState::operation3(NetworkProcessor& ctx) {
    std::cout << " -> 保持打开，发送心跳...";
    ctx.setState(OpenState::getInstance());
}
