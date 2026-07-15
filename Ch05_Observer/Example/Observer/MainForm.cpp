#include "MainForm.h"
#include "FileSplitter.h"
#include "ConsoleNotifier.h"
#include <iostream>

MainForm::MainForm(std::string filePath, int fileNumber)
    : file_path_(std::move(filePath))
    , file_number_(fileNumber)
    , progress_bar_(std::make_shared<ProgressBar>())
{
}

void MainForm::Button1_Click()
{
    auto cn = std::make_shared<ConsoleNotifier>();

    FileSplitter splitter(file_path_, file_number_);

    splitter.AddIProgress(progress_bar_);  // subscribe ProgressBar (shared ownership)
    splitter.AddIProgress(cn);             // subscribe ConsoleNotifier

    splitter.Split();

    splitter.RemoveIProgress(cn);
    splitter.RemoveIProgress(progress_bar_);
}
