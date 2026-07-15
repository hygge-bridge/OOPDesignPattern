//
// Created by hygge on 6/23/26.
//

#ifndef BUILDER_HOUSEBUILDER_H
#define BUILDER_HOUSEBUILDER_H

#include "House.h"
#include <iostream>
#include <memory>

class HouseBuilder
{
public:
    explicit HouseBuilder(std::unique_ptr<House> house) : house_(std::move(house))
    {}

    virtual ~HouseBuilder() = default;

    virtual void constructFoundation() = 0;
    virtual void constructWindows() = 0;
    virtual void constructDoors() = 0;

protected:
    std::unique_ptr<House> house_;
};


#endif //BUILDER_HOUSEBUILDER_H
