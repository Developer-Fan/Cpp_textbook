#include<iostream>
#include<cstdio>

/*
 * Determine the day number of a given date
 * typed in by the user.
*/

int main() {
    int y=2000, m=1, d=1;
    std::cout<<"Enter the date in the format YYYY-MM-DD: ";
    scanf("%d-%d-%d", &y, &m, &d);
    bool leap = (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);

    if (m < 1 || m > 12 || d < 1 || d > 31) {
        std::cout<<"Invalid input."<<std::endl;
        return 0;
    }

    if (m == 2 && d > (leap ? 29 : 28) || 
        ((m == 4 || m == 6 || m == 9 || m == 11) && d > 30) 
    ) {
        std::cout<<"Invalid input."<<std::endl;
        return 0;
    }

    unsigned short int days = 0;

    switch(m) {
        // Fallthrough
        case 12: days += 30;
        case 11: days += 31;
        case 10: days += 30;
        case 9: days += 31;
        case 8: days += 31;
        case 7: days += 30;
        case 6: days += 31;
        case 5: days += 30;
        case 4: days += 31;
        case 3: if (leap) days += 29; else days += 28;
        case 2: days += 31;
        default: days += d;
    }

    std::cout<<"This date is the #"<<days<<" day of "<<y<<"."<<std::endl;

    return 0;
} 