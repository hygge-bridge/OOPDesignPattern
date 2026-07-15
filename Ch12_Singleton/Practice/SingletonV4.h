//
// Created by hygge on 6/24/26.
//

#ifndef SINGLETON_SINGLETONV4_H
#define SINGLETON_SINGLETONV4_H

#include <memory>
#include <iostream>
#include <mutex>

class SingletonV4
{
public:
    static SingletonV4& instance()
    {
        std::call_once(initFlag_, []() {
            std::cout << "V4: create instance" << std::endl;
            instance_.reset(new SingletonV4);
        });
        return *instance_;
    }

    SingletonV4(const SingletonV4&) = delete;
    SingletonV4& operator=(const SingletonV4&) = delete;

    static void reset() { instance_.reset(); }

private:
    explicit SingletonV4() = default;

    static std::unique_ptr<SingletonV4> instance_;
    static std::once_flag initFlag_;
};
std::unique_ptr<SingletonV4> SingletonV4::instance_;
std::once_flag SingletonV4::initFlag_;

#endif //SINGLETON_SINGLETONV4_H
