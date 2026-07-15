#pragma once
#include "Splitter.h"
#include <string>
#include <memory>

class MainForm
{
public:
    explicit MainForm(std::unique_ptr<SplitterFactory> splitterFac)
        : splitterFac_(std::move(splitterFac))
        , filePath_()
        , chunkNum_()
    {}

    void SetFilePath(const std::string& filePath) { filePath_ = filePath; }
    void SetFileNumber(int chunkNum) { chunkNum_ = chunkNum; }

    void SplitBtnClicked()
    {
        auto splitter = splitterFac_->CreateSplitter(filePath_, chunkNum_);
        splitter->Split();
    }

private:
    std::string filePath_;
    int chunkNum_;
    std::unique_ptr<SplitterFactory> splitterFac_;
};