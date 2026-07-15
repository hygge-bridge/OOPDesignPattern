#pragma once

#include "MessagerImp.h"

class PCMessagerImp : public MessagerImp {
public:
    void PlaySound() override;
    void DrawShape() override;
    void WriteText() override;
    void Connect() override;
};
