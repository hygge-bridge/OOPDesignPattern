#include "FileSplitter.h"
#include <thread>
#include <chrono>
#include <iostream>

FileSplitter::FileSplitter(std::string filePath, int fileNumber)
    : file_path_(std::move(filePath))
    , file_number_(fileNumber)
{
}

void FileSplitter::AddIProgress(std::shared_ptr<IProgress> iprogress)
{
    progress_list_.emplace_back(iprogress);  // store as weak_ptr — does not extend lifetime
}

void FileSplitter::RemoveIProgress(std::shared_ptr<IProgress> iprogress)
{
    std::weak_ptr<IProgress> target = iprogress;
    progress_list_.erase(
        std::remove_if(progress_list_.begin(), progress_list_.end(),
            [&target](const auto& wp) {
                return !target.owner_before(wp) && !wp.owner_before(target);
            }),
        progress_list_.end());
}

void FileSplitter::Split()
{
    std::cout << "Splitting: " << file_path_ << " into " << file_number_ << " parts...\n";

    for (int i = 0; i < file_number_; ++i) {
        // Simulate splitting work
        std::this_thread::sleep_for(std::chrono::milliseconds(200));

        float progress_value = static_cast<float>(i + 1) / file_number_;
        OnProgress(progress_value);  // notify all observers
    }
}

void FileSplitter::RemoveExpired()
{
    progress_list_.erase(
        std::remove_if(progress_list_.begin(), progress_list_.end(),
            [](const auto& wp) { return wp.expired(); }),
        progress_list_.end());
}

void FileSplitter::OnProgress(float value)
{
    for (auto& wp : progress_list_) {
        if (auto sp = wp.lock()) {
            sp->DoProgress(value);
        }
    }
    RemoveExpired();
}
