//
// Created by hygge on 6/17/26.
//

#ifndef NODECORATOR_CRYPTONETWORKSTREAM_H
#define NODECORATOR_CRYPTONETWORKSTREAM_H

#include "NetworkStream.h"

// change
class CryptoNetworkStream : public NetworkStream
{
public:
    char Read(int number) override
    {
        std::cout << "[CryptoNetworkStream]" << "Crypto Read";
        return NetworkStream::Read(number);
    }

    void Write(char ch) override
    {
        std::cout << "[CryptoNetworkStream]" << "Crypto Write";
        NetworkStream::Write(ch);
    }
};


#endif //NODECORATOR_CRYPTONETWORKSTREAM_H
