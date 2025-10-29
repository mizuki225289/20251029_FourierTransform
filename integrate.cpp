#include <cmath>
#include "head.h"

double integrate(double left, double right, int N) {
    double Delta_x = (right - left) / N;
    double sum = 0.0;
    for(int i=0; i < N; i++) {
        double x = left + i * Delta_x;
        double area = Jy(x) * Delta_x;
        sum += area;
    }
    return sum;
}

double integrate_Re(double left, double right, int N, double omega) {
    double Delta_x = (right - left) / N;
    double sum = 0.0;
    for(int i=0; i < N; i++) {
        double x = left + i * Delta_x;
        double area = Jy(x) * cos(omega) * Delta_x;
        sum += area;
    }
    return sum;
}

double integrate_Im(double left, double right, int N, double omega) {
    double Delta_x = (right - left) / N;
    double sum = 0.0;
    for(int i=0; i < N; i++) {
        double x = left + i * Delta_x;
        double area = Jy(x) * sin(omega) * Delta_x;
        sum += area;
    }
    return sum;
}