#pragma once

#include <iostream>
#include <cmath>

struct Point { double x = 0, y = 0; };

// ============================================================
//  Three shape DATA structs — plain old data, no behaviour.
//  Adding a new shape = adding a new struct here.
// ============================================================

struct Line {
    Point p1, p2;
};

struct Rectangle {
    Point  top_left;
    double w, h;
};

// ==== The following was ADDED when the Circle requirement came ====

struct Circle {
    Point  center;
    double radius;
};
