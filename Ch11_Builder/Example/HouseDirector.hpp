#pragma once

#include "HouseBuilder.hpp"

class HouseDirector {
public:
    explicit HouseDirector(HouseBuilder* builder)
        : builder_(builder) {}

    void changeBuilder(HouseBuilder* builder) {
        builder_ = builder;
    }

    std::unique_ptr<House> constructFullHouse() {
        std::cout << "\n=== Constructing Full House ===\n";
        builder_->buildFoundation();
        for (int i = 0; i < 4; ++i) {
            builder_->buildWalls();
        }
        builder_->buildRoof();
        for (int i = 0; i < 4; ++i) {
            builder_->buildWindows();
        }
        builder_->buildDoors();
        builder_->buildInterior();
        return builder_->getResult();
    }

    std::unique_ptr<House> constructMinimalHouse() {
        std::cout << "\n=== Constructing Minimal House ===\n";
        builder_->buildFoundation();
        for (int i = 0; i < 4; ++i) {
            builder_->buildWalls();
        }
        builder_->buildRoof();
        builder_->buildDoors();
        return builder_->getResult();
    }

private:
    HouseBuilder* builder_;
};
