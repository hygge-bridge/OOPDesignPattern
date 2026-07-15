//
// Created by hygge on 6/18/26.
//

#ifndef BRIDGE_MESSAGERPERFECT_H
#define BRIDGE_MESSAGERPERFECT_H

#include "Messager.h"
#include <iostream>

class MessagerPerfect : public Messager
{
public:
    explicit MessagerPerfect(std::shared_ptr<MessagerImp> msgImp) : Messager(msgImp)
    {}

    void Login() override
    {
        msgImp_->PlaySound();
        std::cout << "MessagerPerfect: " << "Login" << std::endl;
    }

    void SendMessage() override
    {
        msgImp_->PlaySound();
        std::cout << "MessagerPerfect: " << "SendMessage" << std::endl;
    }
};


#endif //BRIDGE_MESSAGERPERFECT_H
