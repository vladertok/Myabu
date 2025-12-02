#include "area_calculator.h"

// Определения функций
double rectangleArea(double a, double b) {
    return a * b;
}

double triangleArea(double a, double h) {
    return 0.5 * a * h;
}

double circleArea(double r) {
    return PI * r * r;
}

double trapezoidArea(double a, double b, double h) {
    return 0.5 * (a + b) * h;
}
