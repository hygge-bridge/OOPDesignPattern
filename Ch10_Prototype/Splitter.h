//
// Created by hygge on 6/21/26.
//

#ifndef OBSERVER_SPLITTER_H
#define OBSERVER_SPLITTER_H

#include <string>
#include <memory>

class Splitter
{
public:
    Splitter(std::string filePath, int chunkNum)
        : filePath_(std::move(filePath))
        , chunkNum_(chunkNum)
    {}
    Splitter(const Splitter& other) = default;
    virtual ~Splitter() = default;

    virtual std::unique_ptr<Splitter> Clone() = 0;
    virtual void Split() = 0;

protected:
    std::string filePath_;
    int chunkNum_;
};

#endif //OBSERVER_SPLITTER_H
