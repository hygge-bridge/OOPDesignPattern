//
// Created by hygge on 6/24/26.
//

#ifndef SINGLETON_SINGLETONV1_H
#define SINGLETON_SINGLETONV1_H

#include <memory>
#include <iostream>

class SingletonV1
{
public:
    static SingletonV1& instance()
    {
        if (instance_ == nullptr) {
            std::cout << "V1: create instance" << std::endl;
            instance_.reset(new SingletonV1);
        }
        return *instance_;
    }

    SingletonV1(const SingletonV1&) = delete;
    SingletonV1& operator=(const SingletonV1&) = delete;

    static void reset() { instance_.reset(); }

private:
    explicit SingletonV1() = default;

    static std::unique_ptr<SingletonV1> instance_;
};
std::unique_ptr<SingletonV1> SingletonV1::instance_;

#endif //SINGLETON_SINGLETONV1_H
