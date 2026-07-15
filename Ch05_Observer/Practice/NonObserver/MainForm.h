#pragma once
#include "ProgressBar.h"
#include "ProgressLabel.h"
#include <string>

class MainForm
{
public:
    explicit MainForm();

    void SetFilePath(const std::string& filePath) { filePath_ = filePath; }
    void SetFileNumber(int64_t fileNumber) { fileNumber_ = fileNumber; }

    void SplitBtnClicked();

private:
    std::string filePath_;
    int64_t fileNumber_;
    ProgressBar progressBar_;
    // change
    ProgressLabel progressLabel_;
};