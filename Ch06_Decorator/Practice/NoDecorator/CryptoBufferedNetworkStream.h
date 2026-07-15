//
// Created by hygge on 6/17/26.
//

#ifndef NODECORATOR_CRYPTOBUFFEREDNETWORKSTREAM_H
#define NODECORATOR_CRYPTOBUFFEREDNETWORKSTREAM_H

#include "BufferedNetworkStream.h"

// change
class CryptoBufferedNetworkStream : public BufferedNetworkStream
{
public:
    char Read(int number) override
    {
        std::cout << "[CryptoBufferedNetworkStream]" << "Read";
        return BufferedNetworkStream::Read(number);
    }

    void Write(char ch) override
    {
        std::cout << "[CryptoBufferedNetworkStream]" << "Write";
        BufferedNetworkStream::Write(ch);
    }
};


#endif //NODECORATOR_CRYPTOBUFFEREDNETWORKSTREAM_H
