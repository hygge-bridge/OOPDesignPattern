#pragma once

#include <memory>
#include <mutex>

class SingletonV2 {
private:
    SingletonV2() = default;
    SingletonV2(const SingletonV2&) = delete;
    SingletonV2& operator=(const SingletonV2&) = delete;

    inline static std::unique_ptr<SingletonV2> m_instance;
    inline static std::mutex m_mutex;

public:
    static SingletonV2& getInstance() {
        std::lock_guard<std::mutex> lock(m_mutex);
        if (!m_instance) {
            m_instance = std::unique_ptr<SingletonV2>(new SingletonV2());
        }
        return *m_instance;
    }

    void doSomething();
};
