#pragma once
#include "Painter.h"
#include "Point.h"
#include "Velocity.h"

class Dust {
public:
    Dust(const Point& center, const Velocity& velocity, double lifetime = 0.6);
    void update(double time);
    void draw(Painter& painter) const;
    bool isAlive() const;

private:
    Point center;
    Velocity velocity;
    double lifetime;
};
