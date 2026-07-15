#pragma once

#include "Messager.h"

class PCMessagerBase : public Messager {
public:
    void PlaySound() override;
    void DrawShape() override;
    void WriteText() override;
    void Connect() override;
};
