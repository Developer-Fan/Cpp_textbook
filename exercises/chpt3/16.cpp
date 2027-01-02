#include <iostream>
#include <cmath>

/*
 * Sum of Factorial calculations
*/

int main() {
    int n = 1, fact = 0, count = 0;
    std::cout<<"Type in your number n: ";
    std::cin>>n;
    for (int i = 1; i <= n; i++) {
        count = 1;
        for (int j = 1; j <= i; j++) {
            count *= j;
        }
        fact += count;
    }
    std::cout<<n<<" (up to) sum of factorials is "<<fact<<"."<<std::endl;

    return 0;
}