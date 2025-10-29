#define _USE_MATH_DEFINES
#include <iostream>
#include <fstream>
#include <cmath>
#include "head.h"

void Fourier(int N, const double* input_x, double* result_Re, double* result_Im) {
    for(int k=0; k < N; k++) {
        double Delta_omega = 2.0 * M_PI * k / N;
        for(int i=0; i < N; i++) {
            double omega = Delta_omega * i;
            result_Re[k] += input_x[i] * cos(omega);
            result_Im[k] += - input_x[i] * sin(omega);
        }
    }
}