#include "FileSplitter.h"
#include "ProgressBar.h"
#include "ProgressLabel.h"
#include <iostream>

// change
FileSplitter::FileSplitter(std::string filePath, int64_t fileNumber, ProgressBar& progressBar, ProgressLabel& progressLabel)
    : filePath_(std::move(filePath)), fileNumber_(fileNumber), progressBar_(progressBar), progressLabel_(progressLabel)
{
}

void FileSplitter::Split()
{
    std::cout << "Splitting file: " << filePath_ << " to " << fileNumber_ << " parts." << std::endl;
    for (int i = 1; i <= fileNumber_; ++i)
    {
        progressBar_.setValue((i / static_cast<float>(fileNumber_)) * 100);
        // change
        progressLabel_.setValue((i / static_cast<float>(fileNumber_)) * 100);
    }
}