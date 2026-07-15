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
    virtual ~Splitter() = default;
    virtual void Split() = 0;

protected:
    std::string filePath_;
    int chunkNum_;
};

class SplitterFactory
{
public:
    virtual ~SplitterFactory() = default;
    virtual std::unique_ptr<Splitter> CreateSplitter(std::string filePath, int chunkNum) = 0;
};


#endif //OBSERVER_SPLITTER_H
