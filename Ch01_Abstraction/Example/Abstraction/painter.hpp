#pragma once

#include "shapes.hpp"
#include <vector>
#include <memory>

// ============================================================
//  Painter — depends ONLY on the IShape interface.
//
//  When a new shape (e.g. Circle) is added:
//    → Painter does NOT change.  At all.  Not one line.
// ============================================================

class Painter {
public:
    void add(std::unique_ptr<IShape> shape) {
        shapes_.push_back(std::move(shape));
    }

    void draw_all() const {
        for (auto& s : shapes_) s->draw();
    }

private:
    std::vector<std::unique_ptr<IShape>> shapes_;
};
