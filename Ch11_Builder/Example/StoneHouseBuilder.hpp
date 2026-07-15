#pragma once

#include "HouseBuilder.hpp"

class StoneHouseBuilder : public HouseBuilder {
public:
    void buildFoundation() override {
        std::cout << "[StoneHouseBuilder] Building stone foundation...\n";
        house_->setFoundation("Stone");
    }

    void buildWalls() override {
        std::cout << "[StoneHouseBuilder] Adding a stone wall...\n";
        house_->addWall("Stone");
    }

    void buildRoof() override {
        std::cout << "[StoneHouseBuilder] Building slate roof...\n";
        house_->setRoof("Slate");
    }

    void buildWindows() override {
        std::cout << "[StoneHouseBuilder] Installing arched window...\n";
        house_->addWindow("Arched Stone Frame");
    }

    void buildDoors() override {
        std::cout << "[StoneHouseBuilder] Installing heavy oak door...\n";
        house_->addDoor("Heavy Oak");
    }

    void buildInterior() override {
        std::cout << "[StoneHouseBuilder] Decorating rustic interior...\n";
        house_->setInterior("Rustic Stone");
    }
};
