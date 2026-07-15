#include "Library.h"

void Library::run()
{
    step1();
    if (step2()) {
        step3();
    }
    step4();
    step5();
}