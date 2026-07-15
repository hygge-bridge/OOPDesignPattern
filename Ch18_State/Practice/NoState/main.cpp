//
// Created by hygge on 6/29/26.
//

#include "NetworkProcessor.h"

int main()
{
    NetworkProcessor processor(NetworkState::CLOSE);
    processor.process();
    processor.process();
    processor.process();
    processor.process();
    return 0;
}