#pragma once

#include "ProgressBar.h"
#include <string>
#include <memory>

class MainForm {
    std::string file_path_;
    int file_number_;
    std::unique_ptr<ProgressBar> progress_bar_;

public:
    MainForm(std::string filePath, int fileNumber);

    void Button1_Click();
};
