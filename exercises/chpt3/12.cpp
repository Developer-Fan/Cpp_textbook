#include<iostream>

int main() {
    int num = 1000, sum = 0;
    std::cout<<"Enter your desired number: ";
    std::cin>>num;

    while (num > 0) {
        sum += num % 10;
        num /= 10;
    }

    std::cout<<"The sum of the digits of the number is "<<sum<<std::endl;

    return 0;
}