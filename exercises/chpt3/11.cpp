#include <iostream>
#include <cmath>

/* 
 * Count how many three-digit numbers without repetaed digits can be formed
 * with the digits 0 to 9.
*/

int main() {
    int counter = 0;

    for (int a = 1; a <= 9; a++) {
        for (int b = 0; b <= 9; b++) {
            for (int c = 0; c <= 9; c++) {
                if (a == b || b == c || c == a) continue;
                counter++;
            }
        }
    }

    std::cout<<"In total, there are "<<counter<<" 3-digit numbers without repeated digits."<<std::endl;

    return 0;
}