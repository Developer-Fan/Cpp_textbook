#include <iostream>
#include <cmath>
#include <iomanip>

// Computing roots using the bisection method

double computeFunc(double x) {
    return x * x - 6 * x - 1;
}

int main () {
    double a = -10.0, b = 10.0;
    double c = 0;

    while (std::fabs(computeFunc(c)) >= 1e-7 ) {
        c = (a + b) / 2.0;
        if ( (computeFunc(c) * computeFunc(a)) < 0 ) b = c; else a = c;
    }

    std::cout<<"An approximate root for x^2 - 6x - 1 on [-10, 10] is "<<std::setprecision(7)<<c<<"."<<std::endl;

    return 0;
}