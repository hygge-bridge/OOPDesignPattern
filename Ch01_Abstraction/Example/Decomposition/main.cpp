#include "painter.hpp"

int main() {
    std::cout << "========================================\n";
    std::cout << "  Decomposition Approach\n";
    std::cout << "  (shapes are data, Painter does work)\n";
    std::cout << "========================================\n\n";

    Painter painter;

    painter.add(Line{{0, 0}, {3, 4}});
    painter.add(Rectangle{{1, 1}, 5, 3});
    painter.add(Circle{{7, 2}, 2.5});

    painter.draw_all();

    std::cout << "\n========================================\n";
    std::cout << "  To add Circle, Painter was modified\n";
    std::cout << "  in 4 places:\n";
    std::cout << "    1. std::vector<Circle> circles_\n";
    std::cout << "    2. void add(const Circle&)\n";
    std::cout << "    3. void draw(const Circle&)\n";
    std::cout << "    4. a loop in draw_all()\n";
    std::cout << "========================================\n";
}
