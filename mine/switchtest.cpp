#include <iostream>

int main() {
    int n = 1;
    std::cout << "Enter your number. ";
    std::cin >> n;
    switch (n) {
        case 1: {
            std::cout << "Case " << n << std::endl;
            std::cout << "This is case 1." << std::endl;
        }
        default: {
            std::cout << "Default case." << std::endl;
        }
    }
}