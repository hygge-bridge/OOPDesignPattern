#pragma once

#include "HouseBuilder.hpp"

class WoodenHouseBuilder : public HouseBuilder {
public:
    void buildFoundation() override {
        std::cout << "[WoodenHouseBuilder] Building concrete pier foundation...\n";
        house_->setFoundation("Concrete Piers");
    }

    void buildWalls() override {
        std::cout << "[WoodenHouseBuilder] Adding a timber wall...\n";
        house_->addWall("Timber");
    }

    void buildRoof() override {
        std::cout << "[WoodenHouseBuilder] Building wooden shingle roof...\n";
        house_->setRoof("Wooden Shingles");
    }

    void buildWindows() override {
        std::cout << "[WoodenHouseBuilder] Installing casement window...\n";
        house_->addWindow("Casement Wooden Frame");
    }

    void buildDoors() override {
        std::cout << "[WoodenHouseBuilder] Installing pine door...\n";
        house_->addDoor("Pine");
    }

    void buildInterior() override {
        std::cout << "[WoodenHouseBuilder] Decorating cozy cabin interior...\n";
        house_->setInterior("Cozy Cabin");
    }
};
