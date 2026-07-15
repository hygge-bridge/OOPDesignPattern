#pragma once

#include <memory>
#include <mutex>

class SingletonV3 {
private:
    SingletonV3() = default;
    SingletonV3(const SingletonV3&) = delete;
    SingletonV3& operator=(const SingletonV3&) = delete;

    inline static std::unique_ptr<SingletonV3> m_instance;
    inline static std::mutex m_mutex;

public:
    static SingletonV3& getInstance() {
        if (!m_instance) {
            std::lock_guard<std::mutex> lock(m_mutex);
            if (!m_instance) {
                m_instance = std::unique_ptr<SingletonV3>(new SingletonV3());
            }
        }
        return *m_instance;
    }

    void doSomething();
};
