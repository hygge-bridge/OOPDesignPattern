//
// Created by hygge on 6/17/26.
//

#ifndef NODECORATOR_CRYPTOBUFFEREDFILESTREAM_H
#define NODECORATOR_CRYPTOBUFFEREDFILESTREAM_H

#include "BufferedFileStream.h"

class CryptoBufferedFileStream : public BufferedFileStream
{
public:
    char Read(int number) override
    {
        std::cout << "[CryptoBufferedFileStream]" << "Read";
        return BufferedFileStream::Read(number);
    }

    void Write(char ch) override
    {
        std::cout << "[CryptoBufferedFileStream]" << "Write";
        BufferedFileStream::Write(ch);
    }
};


#endif //NODECORATOR_CRYPTOBUFFEREDFILESTREAM_H
