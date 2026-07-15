#include "MainForm.h"
#include <iostream>

int main()
{
    std::cout << "========================================\n";
    std::cout << "  Observer Pattern Approach\n";
    std::cout << "  (FileSplitter depends only on\n";
    std::cout << "   abstract IProgress interface —\n";
    std::cout << "   supports multiple observers)\n";
    std::cout << "========================================\n\n";

    MainForm form("/data/large_file.dat", 10);
    form.Button1_Click();

    std::cout << "\n\n========================================\n";
    std::cout << "  Benefit: FileSplitter is decoupled\n";
    std::cout << "  from concrete notification mechanisms.\n";
    std::cout << "  Adding a new observer (e.g. logging,\n";
    std::cout << "  network notification) requires NO\n";
    std::cout << "  changes to FileSplitter.\n";
    std::cout << "  This follows OCP & DIP.\n";
    std::cout << "========================================\n";
}
