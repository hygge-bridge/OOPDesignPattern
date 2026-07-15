#include "painter.hpp"

int main() {
    std::cout << "========================================\n";
    std::cout << "  Abstraction Approach\n";
    std::cout << "  (shapes know how to draw themselves)\n";
    std::cout << "========================================\n\n";

    Painter painter;

    painter.add(std::make_unique<Line>(Point{0, 0}, Point{3, 4}));
    painter.add(std::make_unique<Rectangle>(Point{1, 1}, 5, 3));
    painter.add(std::make_unique<Circle>(Point{7, 2}, 2.5));

    painter.draw_all();

    std::cout << "\n========================================\n";
    std::cout << "  To add Circle:\n";
    std::cout << "    → Just wrote class Circle : IShape.\n";
    std::cout << "  Painter class was never touched.\n";
    std::cout << "  This is the Open/Closed Principle.\n";
    std::cout << "========================================\n";
}
