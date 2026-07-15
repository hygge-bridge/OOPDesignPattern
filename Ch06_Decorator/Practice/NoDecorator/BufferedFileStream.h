//
// Created by hygge on 6/17/26.
//

#ifndef NODECORATOR_BUFFEREDFILESTREAM_H
#define NODECORATOR_BUFFEREDFILESTREAM_H

#include "FileStream.h"

class BufferedFileStream : public FileStream
{
public:
    char Read(int number) override
    {
        std::cout << "[BufferedFileStream]" << "Buffered Read";
        return FileStream::Read(number);
    }

    void Write(char ch) override
    {
        std::cout << "[BufferedFileStream]" << "Buffered Write";
        FileStream::Write(ch);
    }
};


#endif //NODECORATOR_BUFFEREDFILESTREAM_H
