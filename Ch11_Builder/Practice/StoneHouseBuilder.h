//
// Created by hygge on 6/23/26.
//

#ifndef BUILDER_STONEHOUSEBUILDER_H
#define BUILDER_STONEHOUSEBUILDER_H

#include "HouseBuilder.h"

class StoneHouseBuilder : public HouseBuilder
{
public:
    explicit StoneHouseBuilder(std::unique_ptr<House> house) : HouseBuilder(std::move(house))
    {}

protected:
    void constructFoundation() override
    {
        house_->setFoundation("stone");
        std::cout << "StoneHouseBuilder constructFoundation" << std::endl;
    }

    void constructWindows() override
    {
        house_->addWindow("stoneWindow");
        std::cout << "StoneHouseBuilder constructWindows" << std::endl;
    }

    void constructDoors() override
    {
        house_->addDoors("stoneDoor");
        std::cout << "StoneHouseBuilder constructDoors" << std::endl;
    }
};


#endif //BUILDER_STONEHOUSEBUILDER_H
