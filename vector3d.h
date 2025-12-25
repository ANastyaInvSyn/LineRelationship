#ifndef VECTOR3D_H
#define VECTOR3D_H

class Vector3D {
public:
    double x, y, z;
    
    Vector3D(double x = 0, double y = 0, double z = 0);
    
    Vector3D operator-(const Vector3D& other) const;
    Vector3D operator+(const Vector3D& other) const;
    Vector3D operator*(double scalar) const;
    
    Vector3D cross(const Vector3D& other) const;
    double dot(const Vector3D& other) const;
    double length() const;
    Vector3D normalize() const;
    
    void print() const;
    void input(const char* pointName, int pointNum);
};

#endif