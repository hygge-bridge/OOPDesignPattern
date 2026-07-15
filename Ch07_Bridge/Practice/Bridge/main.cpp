//
// Created by hygge on 6/18/26.
//

#include "MessagerLite.h"
#include "MessagerPerfect.h"
#include "MessagerImpLinux.h"
#include "MessagerImpWindows.h"

int main()
{
    std::shared_ptr<MessagerImp> mImpLinux = std::make_shared<MessagerImpLinux>();
    std::unique_ptr<Messager> mlLinux = std::make_unique<MessagerLite>(mImpLinux);
    mlLinux->Login();
    mlLinux->SendMessage();

    std::shared_ptr<MessagerImp> mImpWin = std::make_shared<MessagerImpWindows>();
    std::unique_ptr<Messager> mpWin = std::make_unique<MessagerPerfect>(mImpWin);
    mpWin->Login();
    mpWin->SendMessage();
    return 0;
}