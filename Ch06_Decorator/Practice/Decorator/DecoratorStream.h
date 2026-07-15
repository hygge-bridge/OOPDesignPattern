//
// Created by hygge on 6/17/26.
//

#ifndef DECORATOR_DECORATORSTREAM_H
#define DECORATOR_DECORATORSTREAM_H

#include "Stream.h"
#include <memory>

class DecoratorStream : public Stream
{
protected:
    DecoratorStream(std::shared_ptr<Stream> stream)
        : stream_(std::move(stream)) { }

    std::shared_ptr<Stream> stream_;
};


#endif //DECORATOR_DECORATORSTREAM_H
