#pragma once

class IProgress {
public:
    virtual void DoProgress(float value) = 0;
    virtual ~IProgress() = default;
};
