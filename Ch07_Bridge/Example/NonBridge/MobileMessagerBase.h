#pragma once

#include "Messager.h"

class MobileMessagerBase : public Messager {
public:
    void PlaySound() override;
    void DrawShape() override;
    void WriteText() override;
    void Connect() override;
};
