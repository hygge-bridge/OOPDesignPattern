#pragma once
#include <string>

class ProgressBar;
class ProgressLabel;

class FileSplitter
{
public:
    explicit FileSplitter(std::string filePath
        , int64_t fileNumber
        , ProgressBar& progressBar
        // change
        , ProgressLabel& progressLabel);

    void Split();

private:
    std::string filePath_;
    int64_t fileNumber_;
    ProgressBar& progressBar_;
    // change
    ProgressLabel& progressLabel_;
};