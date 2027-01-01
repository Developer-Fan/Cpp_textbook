#include <iostream>
#include <cmath>
#include <iomanip>

double computeFunc(double x) {
    return 2 * x * x * x + 4 * x * x - 7 * x - 6;
} // For the sake of my sanity

double computeDeriv(double x) {
    return 6 * x * x + 8 * x - 7;
}

int main() {
    // Eqn in question: 2x3 + 4x2 - 7x - 6 = 0
    // Newton's method: xn+1 = xn - f(xn)/f'(xn)
    double init = 1.5; 
    int i = 0;

    while ( std::fabs(computeFunc(init)/computeDeriv(init)) >= 1e-23 && i <= 10000) {
        init = init - computeFunc(init)/computeDeriv(init);
        i++;
    }

    std::cout<<"An approximate root near x = 1 for the desired expression is x = "<<std::setprecision(23)<<init<<"."<<std::endl;

    return 0;
}