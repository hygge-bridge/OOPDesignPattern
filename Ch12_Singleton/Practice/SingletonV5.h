//
// Created by hygge on 6/24/26.
//

#ifndef SINGLETON_SINGLETONV5_H
#define SINGLETON_SINGLETONV5_H

class SingletonV5
{
public:
    static SingletonV5& instance()
    {
        static SingletonV5 instance;
        return instance;
    }

    SingletonV5(const SingletonV5&) = delete;
    SingletonV5& operator=(const SingletonV5&) = delete;

private:
    explicit SingletonV5() = default;
};

#endif //SINGLETON_SINGLETONV5_H
