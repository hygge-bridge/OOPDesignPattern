#include "FileSplitter.h"
#include <iostream>
#include <algorithm>

// change
FileSplitter::FileSplitter(std::string filePath, int64_t fileNumber)
    : filePath_(std::move(filePath)), fileNumber_(fileNumber)
{
}

void FileSplitter::Split()
{
    std::cout << "Splitting file: " << filePath_ << " to " << fileNumber_ << " parts." << std::endl;
    for (int i = 1; i <= fileNumber_; ++i)
    {
        float progress = static_cast<float>(i) / fileNumber_ * 100;
        OnProgress(progress);
    }
}

void FileSplitter::attachProgress(std::weak_ptr<IProgress> target)
{
    progressList_.push_back(std::move(target));
}

void FileSplitter::deattachProgress(std::weak_ptr<IProgress> target)
{
    progressList_.erase(
        std::remove_if(progressList_.begin(), progressList_.end(),
            [&target](const auto& wp) {
                return !target.owner_before(wp) && !wp.owner_before(target);
            }),
        progressList_.end());
}

void FileSplitter::OnProgress(float progressVal)
{
    for (const auto& progress : progressList_) {
        if (auto sp = progress.lock()) {
            sp->SetValue(progressVal);
        }
    }
    progressList_.erase(std::remove_if(progressList_.begin(), progressList_.end()
        , [](const auto& wp) { return wp.expired(); })
        , progressList_.end());
}