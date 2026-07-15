//
// Created by hygge on 6/17/26.
//

#ifndef NODECORATOR_NETWORKSTREAM_H
#define NODECORATOR_NETWORKSTREAM_H

#include "Stream.h"
#include <iostream>

// change
class NetworkStream : public Stream
{
public:
    char Read(int number) override
    {
        std::cout << "[NetworkStream] " << "Read" << std::endl;
        return 'a';
    }

    void Write(char ch) override
    {
        std::cout << "[NetworkStream] " << "Write" << std::endl;
    }
};


#endif //NODECORATOR_NETWORKSTREAM_H
