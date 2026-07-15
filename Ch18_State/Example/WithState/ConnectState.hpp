#pragma once

#include "NetworkState.hpp"

class NetworkProcessor;

class ConnectState : public NetworkState {
public:
    static ConnectState& getInstance() {
        static ConnectState instance;
        return instance;
    }

    void operation1(NetworkProcessor& ctx) override;
    void operation2(NetworkProcessor& ctx) override;
    void operation3(NetworkProcessor& ctx) override;

    std::string name() const override { return "Connect"; }

private:
    ConnectState() = default;
};

#include "OpenState.hpp"
#include "CloseState.hpp"
#include "NetworkProcessor.hpp"

inline void ConnectState::operation1(NetworkProcessor& ctx) {
    std::cout << " -> 重新打开网络...";
    ctx.setState(OpenState::getInstance());
}

inline void ConnectState::operation2(NetworkProcessor& ctx) {
    std::cout << " -> 关闭连接...";
    ctx.setState(CloseState::getInstance());
}

inline void ConnectState::operation3(NetworkProcessor& ctx) {
    std::cout << " -> 保持连接，传输数据...";
    ctx.setState(ConnectState::getInstance());
}
