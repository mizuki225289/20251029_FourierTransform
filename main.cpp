#include <iostream>
#include <fstream>
#include <cmath>

#include "head.h"

int main(void) {
    int N = 1000;
    double t_max = 10.0;
    double Re[N];
    double Im[N];

    Fourier(N, t_max, Re, Im);

    std::ofstream ofs1("result_Re.dat");
    std::ofstream ofs2("result_Im.dat");

    double Delta_omega = 2.0 * M_PI * N / t_max;
    for(int i=0; i < N; i++) {
        double omega = Delta_omega * i; 
        ofs1 << omega << " " << Re[i] << " " << 1.0 / (1.0 + omega * omega) << std::endl;
        ofs2 << omega << " " << Im[i] << " " << - omega / (1.0 + omega * omega) << std::endl;
    }

    return 0;
}