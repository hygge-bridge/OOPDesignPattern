#pragma once

#include <iostream>
#include <string>

enum class NetworkState {
    Open,
    Close,
    Connect
};

class NetworkProcessor {
public:
    explicit NetworkProcessor(NetworkState initialState = NetworkState::Open)
        : m_state(initialState)
    {
        std::cout << "[构造] 当前状态: " << stateName() << "\n";
    }

    void operation1() {
        std::cout << "  operation1() 执行前: " << stateName();
        if (m_state == NetworkState::Open) {
            std::cout << " -> 打开连接中...";
            m_state = NetworkState::Close;
        }
        else if (m_state == NetworkState::Close) {
            std::cout << " -> 正在连接...";
            m_state = NetworkState::Connect;
        }
        else if (m_state == NetworkState::Connect) {
            std::cout << " -> 重新打开网络...";
            m_state = NetworkState::Open;
        }
        std::cout << " -> 执行后: " << stateName() << "\n";
    }

    void operation2() {
        std::cout << "  operation2() 执行前: " << stateName();
        if (m_state == NetworkState::Open) {
            std::cout << " -> 尝试连接...";
            m_state = NetworkState::Connect;
        }
        else if (m_state == NetworkState::Close) {
            std::cout << " -> 重新打开...";
            m_state = NetworkState::Open;
        }
        else if (m_state == NetworkState::Connect) {
            std::cout << " -> 关闭连接...";
            m_state = NetworkState::Close;
        }
        std::cout << " -> 执行后: " << stateName() << "\n";
    }

    void operation3() {
        std::cout << "  operation3() 执行前: " << stateName();
        if (m_state == NetworkState::Open) {
            std::cout << " -> 保持打开，发送心跳...";
            m_state = NetworkState::Open;
        }
        else if (m_state == NetworkState::Close) {
            std::cout << " -> 从关闭尝试连接...";
            m_state = NetworkState::Connect;
        }
        else if (m_state == NetworkState::Connect) {
            std::cout << " -> 保持连接，传输数据...";
            m_state = NetworkState::Connect;
        }
        std::cout << " -> 执行后: " << stateName() << "\n";
    }

private:
    std::string stateName() const {
        switch (m_state) {
            case NetworkState::Open:    return "Open";
            case NetworkState::Close:   return "Close";
            case NetworkState::Connect: return "Connect";
        }
        return "Unknown";
    }

    NetworkState m_state;
};
