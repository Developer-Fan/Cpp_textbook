#include <iostream>
#include <cmath>

int main() {
    double sum = 0.0;
    int i = 0;

    while (sum <= 12) {
        ++i;
        sum += 1 / (double) i;
    }

    std::cout<<"The first m s.t. the inequality is satisfied is "<<i<<"."<<std::endl;
    return 0;
}