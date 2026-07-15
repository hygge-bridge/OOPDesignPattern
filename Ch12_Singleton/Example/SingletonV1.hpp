#pragma once

#include <memory>

class SingletonV1 {
private:
    SingletonV1() = default;
    SingletonV1(const SingletonV1&) = delete;
    SingletonV1& operator=(const SingletonV1&) = delete;

    inline static std::unique_ptr<SingletonV1> m_instance;

public:
    static SingletonV1& getInstance() {
        if (!m_instance) {
            m_instance = std::unique_ptr<SingletonV1>(new SingletonV1());
        }
        return *m_instance;
    }

    void doSomething();
};
