#include <iostream>

/*
 * Find n s.t. n7 = rev n9 (3 digits)
*/

int main() {
    for (int a = 1; a <= 6; a++) {
        for (int b = 0; b <= 6; b++) {
            for (int c = 0; c <= 6; c++){
                if ((c * 9 * 9 + b * 9 + a) == (a * 7 * 7 + b * 7 + c)) {
                    std::cout<<"The desired number is "<<(a * 100 + b * 10 + c)<<" (in base 7)."<<std::endl;
                    return 0;
                }
            }
        }
    }

    std::cout<<"There is no such number that satisfies the given."<<std::endl;
    return 0;
}