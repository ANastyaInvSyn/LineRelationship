#ifndef LINE_H
#define LINE_H

#include "vector3d.h"

class Line {
private:
    Vector3D point;
    Vector3D direction;
    
public:
    Line(const Vector3D& p1, const Vector3D& p2);
    
    Vector3D getPoint() const;
    Vector3D getDirection() const;
    Vector3D getPointAt(double t) const;
};

#endif