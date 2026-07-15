//
// Created by hygge on 6/17/26.
//

#ifndef NONBRIDGE_MESSAGERPERFECT_H
#define NONBRIDGE_MESSAGERPERFECT_H

#include "Messager.h"
#include <memory>
#include <iostream>

class MessagerPerfect : public Messager
{
public:
    explicit MessagerPerfect(std::shared_ptr<Messager> messager) : messager_(std::move(messager))
    {}

    void Login() override
    {
        messager_->PlaySound();
        std::cout << "[ MessagerPerfect ] " << "Login" << std::endl;
    }

    void SendMessage() override
    {
        messager_->PlaySound();
        std::cout << "[ MessagerPerfect ] " << "SendMessage" << std::endl;
    }

private:
    std::shared_ptr<Messager> messager_;

};


#endif //NONBRIDGE_MESSAGERPERFECT_H
