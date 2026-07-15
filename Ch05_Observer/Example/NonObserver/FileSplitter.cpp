#include "FileSplitter.h"
#include <thread>
#include <chrono>

FileSplitter::FileSplitter(std::string filePath, int fileNumber, ProgressBar& progressBar)
    : file_path_(std::move(filePath))
    , file_number_(fileNumber)
    , progress_bar_(progressBar)
{
}

void FileSplitter::Split()
{
    std::cout << "Splitting: " << file_path_ << " into " << file_number_ << " parts...\n";

    for (int i = 0; i < file_number_; ++i) {
        // Simulate splitting work
        std::this_thread::sleep_for(std::chrono::milliseconds(200));

        float progress_value = static_cast<float>(i + 1) / file_number_;
        progress_bar_.SetValue(progress_value);  // directly coupled to ProgressBar
    }
}

float FileSplitter::DoSplit(int index) const
{
    return static_cast<float>(index + 1) / file_number_;
}
