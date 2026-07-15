#pragma once

class SingletonV5 {
private:
    SingletonV5() = default;
    SingletonV5(const SingletonV5&) = delete;
    SingletonV5& operator=(const SingletonV5&) = delete;

public:
    static SingletonV5& getInstance() {
        static SingletonV5 instance;
        return instance;
    }

    void doSomething();
};
