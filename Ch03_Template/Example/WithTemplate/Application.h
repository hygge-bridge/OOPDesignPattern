#pragma once

#include "Library.h"

class Application : public Library {
protected:
    bool Step2() override;
    void Step4() override;
};
