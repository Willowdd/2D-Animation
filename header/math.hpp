#pragma once 

#include <iostream>

struct vector2f
{
    vector2f() : x(0.0f), y(0.0f) {}
    vector2f(float _x, float _y) : x(_x), y(_y) {}

    void print() {
        std::cout << x << ", " << y << std::endl;
    }
    float x, y;
};
