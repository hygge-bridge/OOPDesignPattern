//
// Created by hygge on 6/23/26.
//

#include "House.h"
#include "HouseBuilder.h"
#include "StoneHouseBuilder.h"
#include "HouseDirector.h"
#include <memory>

int main()
{
    auto house = std::make_unique<House>();
    std::unique_ptr<HouseBuilder> builder = std::make_unique<StoneHouseBuilder>(std::move(house));
    auto director = std::make_unique<HouseDirector>(std::move(builder));
    director->construct();
    return 0;
}