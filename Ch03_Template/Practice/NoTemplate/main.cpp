#include "Application.h"
#include "Library.h"

int main()
{
    Library lib;
    Application app;
    lib.step1();
    if (app.step2()) {
        lib.step3();
    }
    app.step4();
    lib.step5();
    return 0;
}