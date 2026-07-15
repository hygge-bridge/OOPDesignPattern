#pragma once

#include "House.hpp"
#include <memory>

class HouseBuilder {
public:
    virtual ~HouseBuilder() = default;

    virtual void buildFoundation() = 0;
    virtual void buildWalls() = 0;
    virtual void buildRoof() = 0;
    virtual void buildWindows() = 0;
    virtual void buildDoors() = 0;
    virtual void buildInterior() = 0;

    std::unique_ptr<House> getResult() {
        return std::move(house_);
    }

protected:
    std::unique_ptr<House> house_ = std::make_unique<House>();
};
