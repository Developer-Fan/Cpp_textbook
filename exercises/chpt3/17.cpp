#include <iostream>
#include <cmath>
#include <iomanip>

/* Calculate e */

int main() {
    double e = 1.0;
    int it = 1;
    int fact = 1;

    do {
        fact = 1;
        for (int i = 1; i <= it; i++) {
            fact *= i;
        }
        e += 1.0 / ((double) fact);
        it++;
    } 
    while ( std::fabs(((1.0) / ((double) fact))) >= 1e-6 );

    std::cout<<"e is approximately "<<std::setprecision(6)<<e<<"."<<std::endl;

    return 0;
}