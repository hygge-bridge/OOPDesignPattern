//
// Created by hygge on 6/17/26.
//

#ifndef DECORATOR_CRYPTOSTREAM_H
#define DECORATOR_CRYPTOSTREAM_H

#include "DecoratorStream.h"
#include <iostream>
#include <memory>

class CryptoStream : public DecoratorStream
{
public:
    CryptoStream(std::shared_ptr<Stream> stream)
        : DecoratorStream(stream) { }

    char Read(int number) override
    {
        std::cout << "[CryptoStream] ";
        stream_->Read(number);
        return 'a';
    }

    void Write(char ch) override
    {
        std::cout << "[CryptoStream] ";
        stream_->Write(ch);
    }
};


#endif //DECORATOR_CRYPTOSTREAM_H
