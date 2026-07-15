#pragma once

#include "shapes.hpp"
#include <vector>

// ============================================================
//  Painter — owns separate containers for each shape type.
//
//  Every new shape forces changes in FOUR places inside this class:
//    1. A new container         (member variable)
//    2. A new add() overload    (public API)
//    3. A new draw_xxx()        (private helper)
//    4. A new loop in draw_all() (dispatch logic)
// ============================================================

class Painter {
public:
    // --- Add shapes ---
    void add(const Line&      l) { lines_.push_back(l); }
    void add(const Rectangle& r) { rects_.push_back(r); }

    // ==== ADDED for Circle ====
    void add(const Circle&    c) { circles_.push_back(c); }

    // --- Draw everything ---
    void draw_all() const {
        for (auto& l : lines_)  draw(l);
        for (auto& r : rects_)  draw(r);
        // ==== ADDED for Circle ====
        for (auto& c : circles_) draw(c);
    }

private:
    std::vector<Line>      lines_;
    std::vector<Rectangle> rects_;
    // ==== ADDED for Circle ====
    std::vector<Circle>    circles_;

    // --- Drawing primitives ---
    void draw(const Line& l) const {
        std::cout << "Line:      ("
                  << l.p1.x << ", " << l.p1.y << ") -> ("
                  << l.p2.x << ", " << l.p2.y << ")\n";
    }

    void draw(const Rectangle& r) const {
        std::cout << "Rectangle: top-left("
                  << r.top_left.x << ", " << r.top_left.y
                  << ")  " << r.w << "x" << r.h << "\n";
    }

    // ==== ADDED for Circle ====
    void draw(const Circle& c) const {
        std::cout << "Circle:    center("
                  << c.center.x << ", " << c.center.y
                  << ")  r=" << c.radius << "\n";
    }
};
