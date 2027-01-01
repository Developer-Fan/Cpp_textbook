#include <iostream>
#include <cmath>

/*
 * Determine whether a user input is a palindrome.
*/

int main() {
    int num = 1, rev = 0, i = 0, nodigits = 0;
    
    std::cout<<"Please enter your number: ";
    std::cin>>num;

    int ogNum = num;

    while (num > 0) {
        nodigits ++;
        num /= 10;
    }

    num = ogNum;

    while (num > 0) {
        rev += (num % 10) * std::pow(10, (nodigits - i - 1));
        num /= 10;
        i++;
    }
  
    if (ogNum == rev) std::cout<<"The number "<<ogNum<<" is a palindrome."<<std::endl; else std::cout<<"The number "<<ogNum<<" is not a palindrome."<<std::endl;

    return 0;
}