//
// Created by hygge on 6/26/26.
//

#ifndef PROXY_REALSUBJECT_H
#define PROXY_REALSUBJECT_H

#include "ISubject.h"

class RealSubject : public ISubject
{
public:
    void process() override
    {
        std::cout << "RealSubject: process" << std::endl;
    }
};


#endif //PROXY_REALSUBJECT_H
