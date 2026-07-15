#pragma once
#include "Splitter.h"
#include <string>
#include <memory>

class MainForm
{
public:
    explicit MainForm(std::unique_ptr<Splitter> splitter)
        : splitter_(std::move(splitter))
    {}

    void SplitBtnClicked()
    {
        auto splitter = splitter_->Clone();
        splitter->Split();
    }

private:
    std::unique_ptr<Splitter> splitter_;
};