#include "Application.h"
#include "Application2.h"
#include "Library.h"
#include <memory>

int main()
{
    std::unique_ptr<Library> pLib = std::make_unique<Application>();
    pLib->run();

    //change
    std::unique_ptr<Library> pLib2 = std::make_unique<Application2>();
    pLib2->run();

    return 0;
}