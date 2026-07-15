//
// Created by hygge on 6/24/26.
//

#ifndef SINGLETON_SINGLETONV3_H
#define SINGLETON_SINGLETONV3_H

#include <memory>
#include <iostream>
#include <mutex>

class SingletonV3
{
public:
    static SingletonV3& instance()
    {
        if (instance_ == nullptr) {
            std::lock_guard<std::mutex> lock(mtx_);
            if (instance_ == nullptr) {
                std::cout << "V3: create instance" << std::endl;
                instance_.reset(new SingletonV3);
            }
        }
        return *instance_;
    }

    SingletonV3(const SingletonV3&) = delete;
    SingletonV3& operator=(const SingletonV3&) = delete;

    static void reset() { instance_.reset(); }

private:
    explicit SingletonV3() = default;

    static std::unique_ptr<SingletonV3> instance_;
    static std::mutex mtx_;
};
std::unique_ptr<SingletonV3> SingletonV3::instance_;
std::mutex SingletonV3::mtx_;

#endif //SINGLETON_SINGLETONV3_H
