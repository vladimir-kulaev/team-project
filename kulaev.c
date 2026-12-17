#include "kulaev.h"

// Объём параллелепипеда с рёбрами a, b, c
double boxVolume(double a, double b, double c) {
    return a * b * c;
}

// Площадь полной поверхности параллелепипеда с рёбрами a, b, c
double boxSurface(double a, double b, double c) {
    return 2 * (a * b + b * c + a * c);
}
