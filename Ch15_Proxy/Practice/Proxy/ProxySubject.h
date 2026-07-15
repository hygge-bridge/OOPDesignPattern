//
// Created by hygge on 6/26/26.
//

#ifndef NOPROXY_PROXYSUBJECT_H
#define NOPROXY_PROXYSUBJECT_H

#include "ISubject.h"
#include "RealSubject.h"
#include <memory>

class ProxySubject : public ISubject {
public:
    explicit ProxySubject() {
        std::cout << "Doing something complicated ..." << std::endl;
        subject_ = std::make_unique<RealSubject>();
    }

    void process() override {
        subject_->process();
    }

private:
    std::unique_ptr<ISubject> subject_;
};


#endif //NOPROXY_PROXYSUBJECT_H
