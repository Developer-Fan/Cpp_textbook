#include <iostream>
#include <iomanip>
#include <cmath>

/* find a + aa + aaa + ... + (x a's) */

int main() {
    unsigned char a = 0u; 
    int x = 0, sum = 0, num = 0;
    std::cout<<"Please give a (1 digit), x, with space in middle: ";
    std::cin>>a>>x;

    for (int i = 1; i <= x; i++) {
        num = 0;
        for (int j = 1; j <= i; j++) {
            num = num * 10 + a;
        }
        sum += num;
    }

    std::cout<<"The result is "<<sum<<"."<<std::endl;

    return 0;
}