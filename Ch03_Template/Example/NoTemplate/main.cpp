#include "Library.h"
#include "Application.h"

int main() {
    Library lib;
    Application app;

    // 应用程序开发者必须手动编排整个算法流程
    // 必须知道每一步的调用顺序和条件
    lib.Step1();

    if (app.Step2()) {
        lib.Step3();
    }

    for (int i = 0; i < 4; i++) {
        app.Step4();
    }

    lib.Step5();

    return 0;
}
