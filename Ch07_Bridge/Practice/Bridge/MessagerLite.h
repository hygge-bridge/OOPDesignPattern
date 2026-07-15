//
// Created by hygge on 6/18/26.
//

#ifndef BRIDGE_MESSAGERLITE_H
#define BRIDGE_MESSAGERLITE_H

#include "Messager.h"
#include <iostream>

class MessagerLite : public Messager
{
public:
    explicit MessagerLite(std::shared_ptr<MessagerImp> msgImp) : Messager(msgImp)
    {}

    void Login() override
    {
        std::cout << "MessagerLite: " << "Login" << std::endl;
    }

    void SendMessage() override
    {
        std::cout << "MessagerLite: " << "SendMessage" << std::endl;
    }
};


#endif //BRIDGE_MESSAGERLITE_H
