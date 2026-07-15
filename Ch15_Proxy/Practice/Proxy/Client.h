//
// Created by hygge on 6/26/26.
//

#ifndef PROXY_CLIENT_H
#define PROXY_CLIENT_H

#include "ProxySubject.h"
#include <memory>

class Client {
public:
    explicit Client()
        : subject_(std::make_unique<ProxySubject>())
    {
    }

    void doTask()
    {
        subject_->process();
    }

private:
    std::unique_ptr<ISubject> subject_;
};


#endif //PROXY_CLIENT_H
