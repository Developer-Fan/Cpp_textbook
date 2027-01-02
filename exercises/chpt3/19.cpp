#include <iostream>
#include <cmath>

int main() {
    int n = 1;
    double sum = 0.0;
    int coe = 1;

    std::cout<<"Type in n: ";
    std::cin>>n;

    n = n >= 60 ? 60 : n;

    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) coe = -1; else coe = 1;
        sum += (coe * std::pow(2.0, i)) / ((std::pow(2.0, i) + coe * (-1)) * (std::pow(2.0, (i + 1)) + coe));
    }

    std::cout<<"The result is "<<sum<<"."<<std::endl;

    return 0;
}