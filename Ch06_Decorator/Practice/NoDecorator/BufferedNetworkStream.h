//
// Created by hygge on 6/17/26.
//

#ifndef NODECORATOR_BUFFEREDNETWORKSTREAM_H
#define NODECORATOR_BUFFEREDNETWORKSTREAM_H

#include "NetworkStream.h"

// change
class BufferedNetworkStream : public NetworkStream
{
public:
    char Read(int number) override
    {
        std::cout << "[BufferedFileStream]" << "Network Read";
        return NetworkStream::Read(number);
    }

    void Write(char ch) override
    {
        std::cout << "[BufferedNetworkStream]" << "Network Write";
        NetworkStream::Write(ch);
    }
};


#endif //NODECORATOR_BUFFEREDNETWORKSTREAM_H
