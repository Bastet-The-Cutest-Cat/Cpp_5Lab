#include "Dust.h"

Dust::Dust(const Point& center, const Velocity& velocity, double lifetime)
    : center{center}, velocity{velocity}, lifetime{lifetime} {}

void Dust::update(double time) {
    center = center + velocity.vector() * time;
    lifetime -= time;
}

void Dust::draw(Painter& painter) const {
    painter.draw(center, 5. * lifetime / 0.6, Color(1., 0.75, 0.25));
}

bool Dust::isAlive() const {
    return lifetime > 0.;
}
