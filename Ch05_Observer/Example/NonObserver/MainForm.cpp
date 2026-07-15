#include "MainForm.h"
#include "FileSplitter.h"

MainForm::MainForm(std::string filePath, int fileNumber)
    : file_path_(std::move(filePath))
    , file_number_(fileNumber)
    , progress_bar_(std::make_unique<ProgressBar>())
{
}

void MainForm::Button1_Click()
{
    FileSplitter splitter(file_path_, file_number_, *progress_bar_);
    splitter.Split();
}
