#pragma once
#include "shapes.hpp"
#include <vector>
#include <iostream>

class Painter
{
public:
    void addLine(const Line& line)
    {
        lines_.push_back(line);
    }
    void addRect(const Rect& rect)
    {
        rects_.push_back(rect);
    }
    // change
    void addCircle(const Circle& circle)
    {        
        circles_.push_back(circle);
    }

    void draw() const
    {
        for (const auto& line : lines_)
        {
            drawLine(line);
        }
        for (const auto& rect : rects_)
        {
            drawRect(rect);
        }
        // change
        for (const auto& circle : circles_)
        {
            drawCircle(circle);
        }
    }

private:
    void drawLine(const Line& line) const
    {
        std::cout << "Drawing line from (" << line.start.x << ", " << line.start.y << ") to ("
                  << line.end.x << ", " << line.end.y << ")\n";
    }
    void drawRect(const Rect& rect) const
    {
        std::cout << "Drawing rectangle at (" << rect.topLeft.x << ", " << rect.topLeft.y
                  << ") with width " << rect.width << " and height " << rect.height << "\n";
    }
    // change
    void drawCircle(const Circle& circle) const
    {
        std::cout << "Drawing circle at (" << circle.center.x << ", " << circle.center.y
                  << ") with radius " << circle.radius << "\n";
    }

private:
    std::vector<Line> lines_;
    std::vector<Rect> rects_;
    // change
    std::vector<Circle> circles_;
};