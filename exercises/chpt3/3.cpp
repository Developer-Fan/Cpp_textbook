#include<iostream>

/* Reverse digits! */

int main(void) {
    int input = 1, a, b, c, d;

    while (true) {
        std::cout<<"Enter the 4-digit integer: ";
        std::cin>>input;
        if (input > 9999 || input < 1000) std::cout<<"Integer is not 4-digits. Try again."<<std::endl;
        else break;
    }

    a = ( input / 1000 );
    b = ( input / 100 ) % 10;
    c = ( input / 10 ) % 10;
    d = input % 10;

    /*
     * A simpler loop would just be to loop input /= 10 and then modulo 10
     * See if you can implement it...
    */

    std::cout<<"The reversed digit number is "<<d<<c<<b<<a<<"."<<std::endl;

    return 0;
}