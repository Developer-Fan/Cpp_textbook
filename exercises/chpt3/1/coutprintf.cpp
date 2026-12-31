#include <iostream>
#include <cstdio>
#include <iomanip>

/*
 * Goal: use cout and printf to print 128,
 * -128, 3456789 in decimal, octal and
 * hexadecimal respectively.
 * Goal 2: print out 3.1415926,
 * 12345678.123456789 in decimal and
 * scientific notation;
 * Print out 'X', Symbol 65 and decimal rep;
 * Output %.
 */

int main(void)
{
    int n = 128u;
    int m = -128u;
    int l = 3456789u;

    std::cout << "Part (1) (cout): \n";
    std::cout << "n = " << std::dec << n << ", " << std::oct << n << ", " << std::hex << n << std::endl;
    std::cout << "m = " << std::dec << m << ", " << std::oct << m << ", " << std::hex << m << std::endl;
    std::cout << "l = " << std::dec << l << ", " << std::oct << l << ", " << std::hex << l << std::endl;

    std::cout << "(printf): \n";
    printf("n = %d, %o, %x\n", n, n, n);
    printf("m = %d, %o, %x\n", m, m, m);
    printf("l = %d, %o, %x\n", l, l, l);

    // Part 2
    double pi = 3.1415926;
    double deci = 12345678.123456789;
    
    std::cout<<"(cout)\nPi: "<<pi<<std::endl;
    std::cout<<"Decimal: "<<deci<<std::endl;
    std::cout<<"Pi: "<<std::scientific<<pi<<std::endl;
    std::cout<<"Decimal: "<<std::scientific<<deci<<std::endl;

    printf("(printf)\nPi: %f\nDecimal: %f\n", pi, deci);
    printf("Pi: %e\nDecimal: %e\n", pi, deci);

    // Part 3
    char x = 'X';
    char sym = 65u;

    std::cout<<"(cout)"<<std::endl<<x<<" "<<sym<<std::endl;
    std::cout<<std::dec<<(int)x<<" "<<(int)sym<<std::endl;

    printf("(printf)\n%c %c\n", x, sym);
    printf("%d, %d\n", x, sym);

    // Part 4
    std::cout<<"(cout)"<<std::endl<<"%"<<std::endl;
    printf("(printf)\n%%\n");

    return 0;
}