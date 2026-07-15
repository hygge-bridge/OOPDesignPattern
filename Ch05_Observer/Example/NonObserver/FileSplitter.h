#pragma once

#include "ProgressBar.h"
#include <string>

class FileSplitter {
    std::string file_path_;
    int file_number_;
    ProgressBar& progress_bar_;  // tight coupling — directly depends on concrete ProgressBar

public:
    FileSplitter(std::string filePath, int fileNumber, ProgressBar& progressBar);

    void Split();

    float DoSplit(int index) const;
};
