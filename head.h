#ifndef _head_
#define _head_

double Jy(double t);

double integrate(double left, double right, int N);
double integrate_Re(double left, double right, int N, double omega);
double integrate_Im(double left, double right, int N, double omega);

void Fourier(int N, const double* input_x, double* result_Re, double* result_Im);

#endif