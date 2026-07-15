#pragma once

struct Point
{
    double x;
    double y;
};

struct Line
{
    Point start;
    Point end;
};

struct Rect
{
    Point topLeft;
    double width;
    double height;
};

// change
struct Circle
{
    Point center;
    double radius;
};