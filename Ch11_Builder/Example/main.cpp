#include "StoneHouseBuilder.hpp"
#include "WoodenHouseBuilder.hpp"
#include "HouseDirector.hpp"

int main() {
    StoneHouseBuilder stoneBuilder;
    WoodenHouseBuilder woodenBuilder;

    HouseDirector director(&stoneBuilder);
    auto stoneHouse = director.constructFullHouse();
    stoneHouse->show();

    director.changeBuilder(&woodenBuilder);
    auto woodenHouse = director.constructMinimalHouse();
    woodenHouse->show();

    StoneHouseBuilder anotherStoneBuilder;
    director.changeBuilder(&anotherStoneBuilder);
    auto cottage = director.constructFullHouse();
    cottage->show();

    return 0;
}
