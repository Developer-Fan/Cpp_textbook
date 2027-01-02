/* Another possibility for Q13 */

#include<iostream>
#include<cmath>

int main() {
    int num = 0, ogNum = 0, rev = 0;
    std::cout<<"Please enter the number: ";
    std::cin>>num;
    if (num < 0) {std::cout<<"This number is not a palindrome."<<std::endl; return 0;}
    ogNum = num;

    while (num > 0) {
        rev = rev * 10 + num % 10;
        num /= 10;
    }

    if (rev == ogNum) std::cout<<"This number is a palindrome."<<std::endl; else std::cout<<"This number is not a palindrome."<<std::endl;

    return 0;
}