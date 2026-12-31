#include <iostream>
#include <cstdio>
#include <iomanip>

using namespace std;

int main(void) {
    double a = 1234.0, b = -1234.0;
    double c = 1234.5, d = -1234.5;

    cout<<setfill('0')<<setw(9)<<right<<a<<", "<<setw(9)<<b<<", "<<setw(9)<<c<<", "<<setw(9)<<d<<endl;
    printf("%-9.5f, %-9.5f, %-9.5f, %-9.5f\n", a, b, c, d);

    cout<<setfill(' ')<<setw(9)<<right<<a<<", "<<setw(9)<<b<<", "<<setw(9)<<c<<", "<<setw(9)<<d<<endl;
    printf("%-9.5f, %-9.5f, %-9.5f, %-9.5f\n", a, b, c, d);

    cout<<showpos<<setw(8)<<a<<", "<<setw(8)<<b<<endl;
    printf("%+9f, %+9f\n", a, b);

    unsigned short int e = 202, f = 117, g = 80, h = 230;

    cout<<showbase<<"e: "<<oct<<e<<", "<<hex<<e<<"; f: "<<oct<<f<<", "<<hex<<f<<"; g: "<<oct<<g<<", "<<hex<<g<<"; h: "<<oct<<h<<", "<<hex<<h<<endl;

    return 0;
}