#include "line.h"

Line::Line(const Vector3D& p1, const Vector3D& p2) {
    point = p1;
    direction = (p2 - p1).normalize();
}

Vector3D Line::getPoint() const {
    return point;
}

Vector3D Line::getDirection() const {
    return direction;
}

Vector3D Line::getPointAt(double t) const {
    return point + direction * t;
}