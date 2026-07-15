#pragma once

class IProgress
{
public:
    virtual ~IProgress() = default;
    virtual void SetValue(float progress) = 0;
};