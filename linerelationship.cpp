#include "linerelationship.h"
#include <iostream>
#include <cmath>

double LineRelationship::determinant2x2(double a11, double a12,
                                        double a21, double a22) {
    return a11 * a22 - a12 * a21;
}

double LineRelationship::determinant3x3(double a11, double a12, double a13,
                                        double a21, double a22, double a23,
                                        double a31, double a32, double a33) {
    return a11 * determinant2x2(a22, a23, a32, a33) -
           a12 * determinant2x2(a21, a23, a31, a33) +
           a13 * determinant2x2(a21, a22, a31, a32);
}

void LineRelationship::analyzeLines(const Line& line1, const Line& line2) {
    Vector3D p1 = line1.getPoint();
    Vector3D p2 = line2.getPoint();
    Vector3D d1 = line1.getDirection();
    Vector3D d2 = line2.getDirection();
    Vector3D p1p2 = p2 - p1;
    
    double d1d1 = d1.dot(d1);
    double d1d2 = d1.dot(d2);
    double d2d2 = d2.dot(d2);
    double d1p = d1.dot(p1p2);
    double d2p = d2.dot(p1p2);
    
    double detA = determinant2x2(d1d1, -d1d2, d1d2, -d2d2);
    double detS = determinant2x2(d1p, -d1d2, d2p, -d2d2);
    double detT = determinant2x2(d1d1, d1p, d1d2, d2p);
    
    Vector3D n = d1.cross(d2);
    double nLength = n.length();
    
    if (fabs(nLength) < 1e-10) {
        Vector3D n2 = d1.cross(p1p2);
        if (fabs(n2.length()) < 1e-10) {
            std::cout << "Lines are coincident (same line)" << std::endl;
        } else {
            std::cout << "Lines are parallel" << std::endl;
            double distance = n2.length() / d1.length();
            std::cout << "Distance between lines: " << distance << std::endl;
        }
    } else if (fabs(detA) > 1e-10) {
        double s = detS / detA;
        double t = detT / detA;
        
        Vector3D intersect1 = line1.getPointAt(s);
        Vector3D intersect2 = line2.getPointAt(t);
        
        if ((intersect1 - intersect2).length() < 1e-6) {
            std::cout << "Lines intersect" << std::endl;
            std::cout << "Intersection point: ";
            intersect1.print();
            std::cout << std::endl;
        } else {
            std::cout << "Lines are skew (non-coplanar)" << std::endl;
            
            double numerator = determinant3x3(
                p1p2.x, d1.x, d2.x,
                p1p2.y, d1.y, d2.y,
                p1p2.z, d1.z, d2.z
            );
            
            double distance = fabs(numerator) / nLength;
            std::cout << "Minimum distance: " << distance << std::endl;
            
            double u = (d1d2 * d2p - d2d2 * d1p) / (d1d1 * d2d2 - d1d2 * d1d2);
            double v = (d1d1 * d2p - d1d2 * d1p) / (d1d1 * d2d2 - d1d2 * d1d2);
            
            Vector3D point1 = p1 + d1 * u;
            Vector3D point2 = p2 + d2 * v;
            Vector3D perpendicular = point2 - point1;
            
            std::cout << "Common perpendicular line:" << std::endl;
            std::cout << "On line 1: point ";
            point1.print();
            std::cout << ", direction ";
            perpendicular.normalize().print();
            std::cout << std::endl;
        }
    } else {
        std::cout << "Lines are skew (non-coplanar)" << std::endl;
        
        double distance = fabs(p1p2.dot(n.normalize()));
        std::cout << "Minimum distance: " << distance << std::endl;
    }
}