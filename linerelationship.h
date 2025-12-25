#ifndef LINERELATIONSHIP_H
#define LINERELATIONSHIP_H

#include "line.h"

class LineRelationship {
private:
    static double determinant2x2(double a11, double a12,
                                 double a21, double a22);
    
    static double determinant3x3(double a11, double a12, double a13,
                                 double a21, double a22, double a23,
                                 double a31, double a32, double a33);
    
public:
    static void analyzeLines(const Line& line1, const Line& line2);
};

#endif