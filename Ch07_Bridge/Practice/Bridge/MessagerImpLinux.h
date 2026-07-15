//
// Created by hygge on 6/18/26.
//

#ifndef BRIDGE_MESSAGERIMPLINUX_H
#define BRIDGE_MESSAGERIMPLINUX_H

#include "MessagerImp.h"
#include <iostream>

class MessagerImpLinux : public MessagerImp
{
public:
    void PlaySound() override
    {
        std::cout << "MessagerImpLinux: " << "PlaySound" << std::endl;
    }
};


#endif //BRIDGE_MESSAGERIMPLINUX_H
