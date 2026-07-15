//
// Created by hygge on 6/18/26.
//

#ifndef NONBRIDGE_MESSAGERLINUXPERFECT_H
#define NONBRIDGE_MESSAGERLINUXPERFECT_H

#include "MessagerLinux.h"

class MessagerLinuxPerfect : public MessagerLinux
{
public:
    void Login() override
    {
        MessagerLinux::PlaySound();
        std::cout << "[MessagerLinuxPerfect] " << "Login" << std::endl;
    }

    void SendMessage() override
    {
        MessagerLinux::PlaySound();
        std::cout << "[MessagerLinuxPerfect] " << "SendMessage" << std::endl;
    }
};


#endif //NONBRIDGE_MESSAGERLINUXPERFECT_H
