#pragma once

#include <memory>
#include <mutex>
#include <atomic>

class SingletonV4 {
private:
    SingletonV4() = default;
    SingletonV4(const SingletonV4&) = delete;
    SingletonV4& operator=(const SingletonV4&) = delete;

    inline static std::unique_ptr<SingletonV4> m_instance;
    inline static std::once_flag m_flag;

public:
    static SingletonV4& getInstance() {
        std::call_once(m_flag, []() {
            m_instance = std::unique_ptr<SingletonV4>(new SingletonV4());
        });
        return *m_instance;
    }

    void doSomething();
};
