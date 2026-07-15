//
// Created by hygge on 6/17/26.
//

#ifndef NODECORATOR_CRYPTOFILESTREAM_H
#define NODECORATOR_CRYPTOFILESTREAM_H

#include "FileStream.h"

class CryptoFileStream : public FileStream
{
public:
    char Read(int number) override
    {
        std::cout << "[CryptoFileStream]" << "Crypto Read";
        return FileStream::Read(number);
    }

    void Write(char ch) override
    {
        std::cout << "[CryptoFileStream]" << "Crypto Write";
        FileStream::Write(ch);
    }
};


#endif //NODECORATOR_CRYPTOFILESTREAM_H
