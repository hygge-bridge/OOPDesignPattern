#include "MainForm.h"
#include "FileSplitter.h"
#include "VideoSplitter.h"

int main()
{
    auto FSFac = std::make_unique<FileSplitterFactory>();
    MainForm mainForm(std::move(FSFac));
    mainForm.SetFilePath("example.txt");
    mainForm.SetFileNumber(4);
    mainForm.SplitBtnClicked();

    auto FSFac2 = std::make_unique<VideoSplitterFactory>();
    MainForm mainForm2(std::move(FSFac2));
    mainForm2.SetFilePath("example.txt");
    mainForm2.SetFileNumber(4);
    mainForm2.SplitBtnClicked();
    return 0;
}