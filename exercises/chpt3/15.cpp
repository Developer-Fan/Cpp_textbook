#include <iostream>
#include <cmath>
#include <iomanip>

/*
 * Approximation to pi with the Wallis product.
 * Where pi/2 = (2/1)*(2/3)*(4/3)*(4/5)*(6/5)*(6/7)*...
 */

int main() {
    double pi = 1.0, num = 0.0, dem = 1.0;
    int i = 0;

    do {
        if (i % 2 == 0) num += 2.0; else dem += 2.0;
        pi *= num / dem;
        i++;
    } while (std::fabs((num/dem)-1.0) >= 1e-7);

    std::cout<<"After "<<i<<" iterations, pi is approximately "<<std::setprecision(7)<<2.0 * pi<<"."<<std::endl;
    return 0;
}