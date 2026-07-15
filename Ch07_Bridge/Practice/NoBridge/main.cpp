//
// Created by hygge on 6/17/26.
//

#include "MessagerLinuxLite.h"
#include "MessagerLinuxPerfect.h"

int main()
{
    MessagerLinuxLite mll;
    mll.Login();
    mll.SendMessage();
    MessagerLinuxPerfect mlp;
    mlp.Login();
    mlp.SendMessage();
    return 0;
}