#pragma once
#include "Splitter.h"
#include <iostream>

class FileSplitter : public Splitter
{
public:
    explicit FileSplitter(std::string filePath
        , int chunkNum)
        : Splitter(std::move(filePath), chunkNum)
    {}

    std::unique_ptr<Splitter> Clone() override
    {
        return std::make_unique<FileSplitter>(*this);
    }

    void Split() override
    {
        std::cout << "FileSplitter: Split" << std::endl;
    }
};