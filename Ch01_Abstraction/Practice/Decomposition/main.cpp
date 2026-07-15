#include "painter.hpp"

int main()
{
    Painter painter;
    painter.addLine({{0, 0}, {100, 100}});
    painter.addRect({{50, 50}, 200, 150});
    // change
    painter.addCircle({{200, 200}, 75});
    painter.draw();
    return 0;
}