//
// Created by hygge on 6/21/26.
//

#ifndef OBSERVER_VIDEOSPLITTER_H
#define OBSERVER_VIDEOSPLITTER_H

#include "Splitter.h"
#include <iostream>

class VideoSplitter : public Splitter
{
public:
    explicit VideoSplitter(std::string filePath, int chunkNum)
        : Splitter(std::move(filePath), chunkNum)
    {}

    void Split() override
    {
        std::cout << "VideoSplitter: Split" << std::endl;
    }
};

class VideoSplitterFactory : public SplitterFactory
{
public:
    std::unique_ptr<Splitter> CreateSplitter(std::string filePath, int chunkNum) override
    {
        return std::make_unique<VideoSplitter>(std::move(filePath), chunkNum);
    }
};

#endif //OBSERVER_VIDEOSPLITTER_H
