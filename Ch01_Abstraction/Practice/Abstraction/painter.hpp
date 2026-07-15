#pragma once

#include "shapes.hpp"
#include <vector>
#include <memory>

class Painter
{
public:
    void add(std::unique_ptr<IShape> shape)
    {
        shapes_.push_back(std::move(shape));
    }
    void draw() const
    {
        for (const auto& shape : shapes_)
        {
            shape->draw();
        }
    }
private:
    std::vector<std::unique_ptr<IShape>> shapes_;
};