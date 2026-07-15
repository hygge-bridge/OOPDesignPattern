//
// Created by hygge on 6/18/26.
//

#ifndef BRIDGE_MESSAGER_H
#define BRIDGE_MESSAGER_H

#include "MessagerImp.h"
#include <memory>

class Messager
{
public:
    explicit Messager(std::shared_ptr<MessagerImp> msgImp) : msgImp_(std::move(msgImp))
    {}

    virtual void Login() = 0;
    virtual void SendMessage() = 0;

protected:
    std::shared_ptr<MessagerImp> msgImp_;
};


#endif //BRIDGE_MESSAGER_H
