#include "MainForm.h"

int main()
{
    MainForm mainForm;
    mainForm.SetFilePath("example.txt");
    mainForm.SetFileNumber(4);
    mainForm.SplitBtnClicked();

    return 0;
}