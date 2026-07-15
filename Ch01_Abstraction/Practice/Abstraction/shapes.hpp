#pragma once

#include <iostream>

struct Point
{
    double x;
    double y;
};

class IShape
{
public:
    virtual ~IShape() = default;
    virtual void draw() const = 0;
};

class Line : public IShape
{
public:
    Line(const Point& start, const Point& end)
        : start_(start)
        , end_(end)
    {
    }
    void draw() const override
    {
        std::cout << "Drawing a line from (" << start_.x << ", " << start_.y << ") to ("
                  << end_.x << ", " << end_.y << ")" << std::endl;
    }
private:
    Point start_;
    Point end_;
};

class Rect : public IShape
{
public:
    Rect(const Point& topLeft, double width, double height)
        : topLeft_(topLeft)
        , width_(width)
        , height_(height)
    {
    }
    void draw() const override
    {
        std::cout << "Drawing a rectangle with top-left corner at (" << topLeft_.x << ", "
                  << topLeft_.y << "), width " << width_ << ", and height " << height_
                  << std::endl;
    }
private:
    Point topLeft_;
    double width_;
    double height_;
};

// change
class Circle : public IShape
{
public:
    Circle(const Point& center, double radius)
        : center_(center)
        , radius_(radius)
    {
    }
    void draw() const override  
    {
        std::cout << "Drawing a circle with center at (" << center_.x << ", " << center_.y
                  << ") and radius " << radius_ << std::endl;
    }
private:
    Point center_;
    double radius_;
};