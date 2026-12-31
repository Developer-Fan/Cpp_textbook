#include <iostream>
#include <cstdio>
#include <iomanip>

using namespace std;

// Low-key the goal-stating is too time consuming, I'll let y'all see what the program does as an exercise ;P

int main(void) {
    int a = 456u, b=-123, c=987654;

    cout<<left<<setw(5)<<a<<", "<<setw(5)<<b<<", "<<setw(5)<<c<<endl;
    cout<<right<<setw(5)<<a<<", "<<setw(5)<<b<<", "<<setw(5)<<c<<endl; // setw(int n) is NOT sticky!!!

    printf("%5d, %5d, %5d\n", a, b, c);
    printf("%-5d, %-5d, %-5d\n", a, b, c);

    // Part 2
    int d = 55555, e = 666666;

    cout<<left<<setw(10)<<d<<", "<<setw(10)<<e<<endl;
    cout<<right<<setw(10)<<d<<", "<<setw(10)<<e<<endl;

    printf("%10.6d, %10.6d\n", d, e);
    printf("%-10.6d, %-10.6d\n", d, e);

    // Part 3
    double f = 3.1415926, g = -12.3456;

    cout<<left<<setprecision(6)<<setw(14)<<f<<", "<<setw(14)<<g<<endl;
    cout<<right<<setprecision(6)<<setw(14)<<f<<", "<<setw(14)<<g<<endl;

    printf("%14.6f, %14.6f\n", f, g);
    printf("%-14.6f, %-14.6f\n", f, g);

    // Part 4
    double h = 98.16054, i = 77.676767;
    unsigned int precision = 6;
    unsigned int width = 10;

    cout<<"Set the precision to: ";
    cin>>precision;
    cout<<"Set width to: ";
    cin>>width;

    cout<<right<<setprecision(precision)<<setw(width)<<h<<", "<<setw(width)<<i<<endl;

    printf("Set the precision to: ");
    scanf("%d", &precision);
    printf("Set width to: ");
    scanf("%d", &width);
    printf("%-*.*f, %-*.*f\n", width, precision, h, width, precision, i); // * is used to specify width and precision dynamically.
    return 0;
}