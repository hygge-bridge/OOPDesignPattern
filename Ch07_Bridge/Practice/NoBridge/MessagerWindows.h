//
// Created by hygge on 6/17/26.
//

#ifndef NONBRIDGE_MESSAGERWINDOWS_H
#define NONBRIDGE_MESSAGERWINDOWS_H

#include "Messager.h"
#include <iostream>

class MessagerWindows : public Messager
{
public:
    void PlaySound() override
    {
        std::cout << "[MessagerWindows] " << "PlaySound" << std::endl;
    }
};


#endif //NONBRIDGE_MESSAGERWINDOWS_H
