//
// Created by hygge on 6/26/26.
//

#ifndef PROXY_ISUBJECT_H
#define PROXY_ISUBJECT_H

#include <iostream>

class ISubject {
public:
    virtual ~ISubject() = default;
    virtual void process() = 0;
};


#endif //PROXY_ISUBJECT_H
