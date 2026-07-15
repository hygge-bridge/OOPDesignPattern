#pragma once
#include "IProgress.h"
#include <string>
#include <list>
#include <memory>

class FileSplitter
{
public:
    explicit FileSplitter(std::string filePath
        , int64_t fileNumber);

    void Split();
    void attachProgress(std::weak_ptr<IProgress> pProgress);
    void deattachProgress(std::weak_ptr<IProgress> pProgress);

private:
    void OnProgress(float progressVal);

private:
    std::string filePath_;
    int64_t fileNumber_;
    std::list<std::weak_ptr<IProgress>> progressList_;
};