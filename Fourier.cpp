#include <iostream>
#include <fstream>
#include <cmath>
#include "head.h"

void Fourier(int N, double t_max, double* result_Re, double* result_Im) {
    double Delta_omega = 2.0 * M_PI * N / t_max;
    for(int i=0; i < N; i++) {
        double omega = i * Delta_omega;
        result_Re[i] = integrate_Re(0.0, t_max, N, omega);
        result_Im[i] = - integrate_Im(0.0, t_max, N, omega);
    }
}