//
// Created by hygge on 6/17/26.
//

#ifndef NODECORATOR_STREAM_H
#define NODECORATOR_STREAM_H


class Stream
{
public:
    virtual ~Stream() = default;

    virtual char Read(int number) = 0;
    virtual void Write(char ch) = 0;
};


#endif //NODECORATOR_STREAM_H
