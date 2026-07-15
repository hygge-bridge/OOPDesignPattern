#include "MainForm.h"
#include "FileSplitter.h"
#include "VideoSplitter.h"
#include <memory>

int main()
{
    MainForm mainForm(std::make_unique<FileSplitter>("example.txt", 4));
    mainForm.SplitBtnClicked();

    MainForm mainForm2(std::make_unique<VideoSplitter>("example.txt", 4));
    mainForm2.SplitBtnClicked();
    return 0;
}