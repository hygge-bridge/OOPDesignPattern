#include "MainForm.h"
#include "FileSplitter.h"

MainForm::MainForm()
    : filePath_("")
    , fileNumber_(0)
    , progressBar_()
    // change
    , progressLabel_()
{

}

void MainForm::SplitBtnClicked()
{
    // change
    FileSplitter splitter(filePath_, fileNumber_, progressBar_, progressLabel_);
    splitter.Split();
}