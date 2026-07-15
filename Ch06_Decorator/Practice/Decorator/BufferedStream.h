//
// Created by hygge on 6/17/26.
//

#ifndef DECORATOR_BUFFEREDSTREAM_H
#define DECORATOR_BUFFEREDSTREAM_H

#include "DecoratorStream.h"
#include <iostream>
#include <memory>

class BufferedStream : public DecoratorStream
{
public:
    BufferedStream (std::shared_ptr<Stream> stream)
    : DecoratorStream(stream) { }

    char Read(int number) override
    {
        std::cout << "[BufferedStream] ";
        stream_->Read(number);
        return 'a';
    }

    void Write(char ch) override
    {
        std::cout << "[BufferedStream] ";
        stream_->Write(ch);
    }
};


#endif //DECORATOR_BUFFEREDSTREAM_H
