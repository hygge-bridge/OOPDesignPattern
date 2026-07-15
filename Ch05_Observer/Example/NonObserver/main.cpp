#include "MainForm.h"
#include <iostream>

int main()
{
    std::cout << "========================================\n";
    std::cout << "  Non-Observer Pattern Approach\n";
    std::cout << "  (FileSplitter depends directly on\n";
    std::cout << "   ProgressBar — tight coupling)\n";
    std::cout << "========================================\n\n";

    MainForm form("/data/large_file.dat", 10);
    form.Button1_Click();

    std::cout << "\n========================================\n";
    std::cout << "  Problem: FileSplitter is tightly\n";
    std::cout << "  coupled to ProgressBar. To add another\n";
    std::cout << "  notification type (e.g. console dots)\n";
    std::cout << "  you must modify FileSplitter itself.\n";
    std::cout << "  This violates OCP & DIP.\n";
    std::cout << "========================================\n";
}
