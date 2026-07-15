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

    void Split() override
    {
        std::cout << "FileSplitter: Split" << std::endl;
    }
};

class FileSplitterFactory : public SplitterFactory
{
public:
    std::unique_ptr<Splitter> CreateSplitter(std::string filePath, int chunkNum) override
    {
        return std::make_unique<FileSplitter>(std::move(filePath), chunkNum);
    }
};