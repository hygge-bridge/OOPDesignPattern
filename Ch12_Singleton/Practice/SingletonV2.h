//
// Created by hygge on 6/24/26.
//

#ifndef SINGLETON_SINGLETONV2_H
#define SINGLETON_SINGLETONV2_H

#include <memory>
#include <iostream>
#include <mutex>

class SingletonV2
{
public:
    static SingletonV2& instance()
    {
        std::lock_guard<std::mutex> lock(mtx_);
        if (instance_ == nullptr) {
            std::cout << "V2: create instance" << std::endl;
            instance_.reset(new SingletonV2);
        }
        return *instance_;
    }

    SingletonV2(const SingletonV2&) = delete;
    SingletonV2& operator=(const SingletonV2&) = delete;

    static void reset() { instance_.reset(); }

private:
    explicit SingletonV2() = default;

    static std::unique_ptr<SingletonV2> instance_;
    static std::mutex mtx_;
};
std::unique_ptr<SingletonV2> SingletonV2::instance_;
std::mutex SingletonV2::mtx_;

#endif //SINGLETON_SINGLETONV2_H
