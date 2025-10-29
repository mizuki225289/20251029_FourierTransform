#define _USE_MATH_DEFINES
#include <iostream>
#include <fstream>
#include <cmath>
#include "head.h"

int main(void) {
    int N = 100;
    double t_max = 12.0e-9;
    double Re[N] = {};
    double Im[N] = {};

    double input_x[N];
    double Delta_t = t_max / N;
    for(int i=0; i < N; i++) {
        input_x[i] = Jy(Delta_t * i);
    }

    // std::ofstream ofs_test("test.dat");
    // for(int i=0; i < N; i++) {
    //     ofs_test << Delta_t * i << " " << input_x[i] << std::endl;
    // }

    Fourier(N, input_x, Re, Im);

    std::ofstream ofs1("result_Re.dat");
    std::ofstream ofs2("result_Im.dat");
    std::ofstream ofs3("result_power.dat");

    for(int i = N / 2; i < N; i++) {
        double omega = 2.0 * M_PI * (i - N) / t_max;
        ofs1 << omega << " " << Re[i] << std::endl;
        ofs2 << omega << " " << Im[i] << std::endl;
        ofs3 << omega << " " << Re[i] * Re[i] + Im[i] * Im[i] << std::endl;
    }
    for(int i = 0; i < N / 2; i++) {
        double omega = 2.0 * M_PI * i / t_max;
        ofs1 << omega << " " << Re[i] << std::endl;
        ofs2 << omega << " " << Im[i] << std::endl;
        ofs3 << omega << " " << Re[i] * Re[i] + Im[i] * Im[i] << std::endl;
    }

    ofs1.close();
    ofs2.close();
    ofs3.close();

    return 0;
}