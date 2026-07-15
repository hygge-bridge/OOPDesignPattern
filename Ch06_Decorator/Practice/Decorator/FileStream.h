//
// Created by hygge on 6/17/26.
//

#ifndef NODECORATOR_FILESTREAM_H
#define NODECORATOR_FILESTREAM_H

#include "Stream.h"
#include <iostream>

class FileStream : public Stream
{
public:
    char Read(int number) override
    {
        std::cout << "[FileStream] " << "Read" << std::endl;
        return 'a';
    }

    void Write(char ch) override
    {
        std::cout << "[FileStream] " << "Write" << std::endl;
    }
};


#endif //NODECORATOR_FILESTREAM_H
