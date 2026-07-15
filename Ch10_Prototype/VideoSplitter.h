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

    std::unique_ptr<Splitter> Clone() override
    {
        return std::make_unique<VideoSplitter>(*this);
    }

    void Split() override
    {
        std::cout << "VideoSplitter: Split" << std::endl;
    }
};

#endif //OBSERVER_VIDEOSPLITTER_H
