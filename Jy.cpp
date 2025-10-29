#define _USE_MATH_DEFINES
#include <cmath>
#include "head.h"

constexpr double sigma {0.6e-9}; //電流の周波数
constexpr double tau0 {6.0 * sigma};

double Jy(double t) {
    if(t < 0) {
        return 0.0;
    } else {
        return 2.0e8 * (t - tau0) * exp(-(t - tau0)*(t - tau0) / (2.0 * sigma * sigma));
    }
}