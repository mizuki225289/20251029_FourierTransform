#include <cmath>
#include "head.h"

double Jy(double t) {
    if(t < 0) {
        return 0.0;
    } else {
        return exp(-t); /*a = 1.0*/
        // return t * t;
    }
}