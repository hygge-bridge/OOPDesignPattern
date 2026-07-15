#include "MainForm.h"
#include "FileSplitter.h"
#include "ProgressLabel.h"

MainForm::MainForm()
    : filePath_("")
    , fileNumber_(0)
    , progressBar_(std::make_shared<ProgressBar>())
{

}

void MainForm::SplitBtnClicked()
{
    FileSplitter splitter(filePath_, fileNumber_);
    splitter.attachProgress(progressBar_);
    // change
    auto progressLabel = std::make_shared<ProgressLabel>();
    splitter.attachProgress(progressLabel);
    
    splitter.Split();
}