//
// Created by hygge on 6/17/26.
//

#ifndef NONBRIDGE_MESSAGERLINUXLITE_H
#define NONBRIDGE_MESSAGERLINUXLITE_H

#include "MessagerLinux.h"
#include <memory>
#include <iostream>


class MessagerLinuxLite : public MessagerLinux
{
public:
    void Login() override
    {
        std::cout << "[MessagerLite] " << "Login" << std::endl;
    }

    void SendMessage() override
    {
        std::cout << "[MessagerLite] " << "SendMessage" << std::endl;
    }
};


#endif //NONBRIDGE_MESSAGERLINUXLITE_H
