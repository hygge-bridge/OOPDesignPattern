//
// Created by hygge on 6/17/26.
//

#ifndef NONBRIDGE_MESSAGER_H
#define NONBRIDGE_MESSAGER_H

#include <memory>

class Messager
{
public:
    virtual ~Messager() = default;

    virtual void Login() = 0;
    virtual void SendMessage() = 0;

    virtual void PlaySound() = 0;
};


#endif //NONBRIDGE_MESSAGER_H
