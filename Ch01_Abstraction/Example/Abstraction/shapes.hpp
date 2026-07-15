#pragma once

#include <iostream>
#include <cmath>
#include <memory>

struct Point { double x = 0, y = 0; };

// ============================================================
//  One interface — all shapes share this contract.
//  Painter only knows about IShape, never concrete types.
// ============================================================

class IShape {
public:
    virtual void draw() const = 0;
    virtual ~IShape() = default;
};

// ============================================================
//  Concrete shapes — each knows how to draw ITSELF.
//  Adding a new shape = adding ONE new class. Nothing else.
// ============================================================

class Line : public IShape {
    Point p1_, p2_;
public:
    Line(Point p1, Point p2) : p1_(p1), p2_(p2) {}
    void draw() const override {
        std::cout << "Line:      ("
                  << p1_.x << ", " << p1_.y << ") -> ("
                  << p2_.x << ", " << p2_.y << ")\n";
    }
};

class Rectangle : public IShape {
    Point  tl_;
    double w_, h_;
public:
    Rectangle(Point top_left, double w, double h)
        : tl_(top_left), w_(w), h_(h) {}
    void draw() const override {
        std::cout << "Rectangle: top-left("
                  << tl_.x << ", " << tl_.y
                  << ")  " << w_ << "x" << h_ << "\n";
    }
};

// ============================================================
//  Circle — the ONLY thing added when the requirement came.
//  No existing class was modified.
// ============================================================

class Circle : public IShape {
    Point  c_;
    double r_;
public:
    Circle(Point center, double radius) : c_(center), r_(radius) {}
    void draw() const override {
        std::cout << "Circle:    center("
                  << c_.x << ", " << c_.y
                  << ")  r=" << r_ << "\n";
    }
};
