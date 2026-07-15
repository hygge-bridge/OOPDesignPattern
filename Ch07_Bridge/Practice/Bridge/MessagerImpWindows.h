//
// Created by hygge on 6/18/26.
//

#ifndef BRIDGE_MESSAGERIMPWINDOWS_H
#define BRIDGE_MESSAGERIMPWINDOWS_H

#include "MessagerImp.h"
#include <iostream>

class MessagerImpWindows : public MessagerImp
{
public:
    void PlaySound() override
    {
        std::cout << "MessagerImpWindows: " << "PlaySound" << std::endl;
    }
};


#endif //BRIDGE_MESSAGERIMPWINDOWS_H
