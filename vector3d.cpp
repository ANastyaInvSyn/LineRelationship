#include "vector3d.h"
#include <iostream>
#include <cmath>

Vector3D::Vector3D(double x, double y, double z) : x(x), y(y), z(z) {}

Vector3D Vector3D::operator-(const Vector3D& other) const {
    return Vector3D(x - other.x, y - other.y, z - other.z);
}

Vector3D Vector3D::operator+(const Vector3D& other) const {
    return Vector3D(x + other.x, y + other.y, z + other.z);
}

Vector3D Vector3D::operator*(double scalar) const {
    return Vector3D(x * scalar, y * scalar, z * scalar);
}

Vector3D Vector3D::cross(const Vector3D& other) const {
    return Vector3D(
        y * other.z - z * other.y,
        z * other.x - x * other.z,
        x * other.y - y * other.x
    );
}

double Vector3D::dot(const Vector3D& other) const {
    return x * other.x + y * other.y + z * other.z;
}

double Vector3D::length() const {
    return sqrt(x*x + y*y + z*z);
}

Vector3D Vector3D::normalize() const {
    double len = length();
    if (len == 0) return *this;
    return Vector3D(x/len, y/len, z/len);
}

void Vector3D::print() const {
    std::cout << "(" << x << ", " << y << ", " << z << ")";
}

void Vector3D::input(const char* pointName, int pointNum) {
    std::cout << pointName << " " << pointNum << " (x y z): ";
    std::cin >> x >> y >> z;
}