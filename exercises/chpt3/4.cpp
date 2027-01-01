#include<iostream>
#include<cstdio>

// Print char type

int main() {
    unsigned char ch;

    std::cout<<"Type the character: ";
    ch = getchar();

    int c;
    while ((c = getchar()) != '\n' && c != EOF) ;

    std::cout<<ch<<" is a ";

    if ('A' <= ch && 'Z' >= ch) {
        std::cout<<"capital letter.";
    } else if ('a' <= ch && 'z' >= ch) {
        std::cout<<"lowercase letter.";
    } else if ('0' <= ch && '9' >= ch) {
        std::cout<<"number.";
    } else if (ch == '!') {
        std::cout<<"logical operator.";
    } else if (ch == '+' || ch == '/' || ch == '%' || ch == '-' || ch == '*') {
        std::cout<<"mathematical operator.";
    } else if (ch == '=' || ch == '>' || ch == '<') {
        std::cout<<"relational operator.";
    } else if (ch == '~' || ch == '^' || ch == '&' || ch == '|') {
        std::cout<<"bitwise logical operator.";
    } else {
        std::cout<<"other ASCII symbol";
    }

    std::cout<<std::endl;
    return 0;
}