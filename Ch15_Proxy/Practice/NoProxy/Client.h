//
// Created by hygge on 6/26/26.
//

#ifndef PROXY_CLIENT_H
#define PROXY_CLIENT_H

#include "RealSubject.h"
#include <memory>

class Client {
public:
    explicit Client()
    {
        std::cout << "Doing something complicated ..." << std::endl;
        subject_ = std::make_unique<RealSubject>();
    }

    void doTask()
    {
        subject_->process();
    }

private:
    std::unique_ptr<ISubject> subject_;
};


#endif //PROXY_CLIENT_H
