#pragma once

#include "NetworkState.hpp"

class NetworkProcessor {
public:
    explicit NetworkProcessor(NetworkState& initialState)
        : m_state(&initialState)
    {
        std::cout << "[构造] 当前状态: " << m_state->name() << "\n";
    }

    void operation1() {
        std::cout << "  operation1() 执行前: " << m_state->name();
        m_state->operation1(*this);
        std::cout << " -> 执行后: " << m_state->name() << "\n";
    }

    void operation2() {
        std::cout << "  operation2() 执行前: " << m_state->name();
        m_state->operation2(*this);
        std::cout << " -> 执行后: " << m_state->name() << "\n";
    }

    void operation3() {
        std::cout << "  operation3() 执行前: " << m_state->name();
        m_state->operation3(*this);
        std::cout << " -> 执行后: " << m_state->name() << "\n";
    }

    void setState(NetworkState& state) {
        m_state = &state;
    }

    std::string stateName() const {
        return m_state->name();
    }

private:
    NetworkState* m_state;
};
