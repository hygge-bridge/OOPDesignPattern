//
// Created by hygge on 6/17/26.
//

#ifndef NONBRIDGE_MESSAGERLINUX_H
#define NONBRIDGE_MESSAGERLINUX_H

#include "Messager.h"
#include <iostream>

class MessagerLinux : public Messager
{
public:
    void PlaySound() override
    {
        std::cout << "[MessagerLinux] " << "PlaySound" << std::endl;
    }
};


#endif //NONBRIDGE_MESSAGERLINUX_H
