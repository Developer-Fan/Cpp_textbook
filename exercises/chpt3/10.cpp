#include <iostream>
#include <cmath>

int main() {
    double sum = 0, r1 = 0, r2 = 0;
    for (int p=2; p<=4; p++) {
        r1 = 1.0 - 1.0 / p;

        for (int q = p; q <= 3.0/r1; q++) {
            r2 = r1 - 1.0 / q;
            if (r2 <= 1e-9) continue;

            for (int r = q; r <= 3/r2; r++) {
                double rem = r2 - 1.0 / r;
                if (rem <= 1e-9) continue;

                int s = static_cast<int>(std::round(1.0 / rem));
                
                if (s >= r) {
                    sum = 1.0 / p + 1.0 / q + 1.0 / r + 1.0 / s;
                    if (std::fabs(sum - 1.0) < 1e-9) {
                        std::cout<<"p = "<<p<<", q = "<<q<<", r = "<<r<<", s = "<<s<<"."<<std::endl;
                    }
                }
            }
        }
    }
    return 0;
}