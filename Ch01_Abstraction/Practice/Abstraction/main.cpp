#include "painter.hpp"

int main()
{
    Painter painter;
    painter.add(std::make_unique<Line>(Point{0, 0}, Point{1, 1}));
    painter.add(std::make_unique<Rect>(Point{2, 2}, 3, 4));
    // change
    painter.add(std::make_unique<Circle>(Point{5, 5}, 2));
    painter.draw();
}