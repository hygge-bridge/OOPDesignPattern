//
// Created by hygge on 6/23/26.
//

#ifndef BUILDER_HOUSEDIRECTOR_H
#define BUILDER_HOUSEDIRECTOR_H

#include "HouseBuilder.h"
#include <memory>

class HouseDirector
{
public:
    explicit HouseDirector(std::unique_ptr<HouseBuilder> builder) : builder_(std::move(builder))
    {}

    void construct()
    {
        builder_->constructFoundation();
        builder_->constructWindows();
        builder_->constructDoors();
    }

private:
    std::unique_ptr<HouseBuilder> builder_;
};


#endif //BUILDER_HOUSEDIRECTOR_H
