#include "vector3d.h"
#include "line.h"
#include "linerelationship.h"
#include <iostream>

int main() {
    std::cout << "Enter coordinates for two lines (each defined by two points)" << std::endl;
    
    Vector3D p1, p2, p3, p4;
    
    p1.input("Line 1, point", 1);
    p2.input("Line 1, point", 2);
    p3.input("Line 2, point", 1);
    p4.input("Line 2, point", 2);
    
    std::cout << "\nAnalyzing lines:" << std::endl;
    std::cout << "Line 1: through points ";
    p1.print();
    std::cout << " and ";
    p2.print();
    std::cout << std::endl;
    
    std::cout << "Line 2: through points ";
    p3.print();
    std::cout << " and ";
    p4.print();
    std::cout << std::endl << std::endl;
    
    Line line1(p1, p2);
    Line line2(p3, p4);
    
    LineRelationship::analyzeLines(line1, line2);
    
    return 0;
}