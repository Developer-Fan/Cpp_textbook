#include<iostream>

/*
 * Sorry to any non-Chinese readers out there...
 * This script prints any number in the acceptable 100 billion to negative
 * 100 billion range in the Chinese form (took me way too long)
*/

int main() {
    int num, q, w, y = 0;
    std::cout<<"Enter your desired number: ";
    std::cin>>num;

    if (num == 0) {
        std::cout<<"零"<<std::endl;
        return 0;
    }

    if (num < 0) {
        std::cout<<"负";
        num = -num;
    }

    q = num % 10000;
    num /= 10000;
    w = num % 10000;
    num /= 10000;
    y = num % 10000;
    num /= 10000;

    if (y) {
        int a, b, c, d;
        a = (y/1000);
        b = (y/100) % 10;
        c = (y/10) % 10;
        d = y % 10;

        switch(a) {
            case 0: break;
            case 1: { std::cout<<"一千"; break; }
            case 2: { std::cout<<"二千"; break; }
            case 3: { std::cout<<"三千"; break; }
            case 4: { std::cout<<"四千"; break; }
            case 5: { std::cout<<"五千"; break; }
            case 6: { std::cout<<"六千"; break; }
            case 7: { std::cout<<"七千"; break; }
            case 8: { std::cout<<"八千"; break; }
            case 9: { std::cout<<"九千"; break; }
        }

        switch(b) {
            case 0: {if (a==0) break; std::cout<<"零"; break;}
            case 1: { std::cout<<"一百"; break; }
            case 2: { std::cout<<"二百"; break; }
            case 3: { std::cout<<"三百"; break; }
            case 4: { std::cout<<"四百"; break; }
            case 5: { std::cout<<"五百"; break; }
            case 6: { std::cout<<"六百"; break; }
            case 7: { std::cout<<"七百"; break; }
            case 8: { std::cout<<"八百"; break; }
            case 9: { std::cout<<"九百"; break; }
        }

        switch(c) {
            case 0: {if (b==0) break; else if (d!=0) {std::cout<<"零";} break; }
            case 1: { std::cout<<"一十"; break; }
            case 2: { std::cout<<"二十"; break; }
            case 3: { std::cout<<"三十"; break; }
            case 4: { std::cout<<"四十"; break; }
            case 5: { std::cout<<"五十"; break; }
            case 6: { std::cout<<"六十"; break; }
            case 7: { std::cout<<"七十"; break; }
            case 8: { std::cout<<"八十"; break; }
            case 9: { std::cout<<"九十"; break; }
        }

        switch(d) {
            case 0: { break; }
            case 1: { std::cout<<"一"; break; }
            case 2: { std::cout<<"二"; break; }
            case 3: { std::cout<<"三"; break; }
            case 4: { std::cout<<"四"; break; }
            case 5: { std::cout<<"五"; break; }
            case 6: { std::cout<<"六"; break; }
            case 7: { std::cout<<"七"; break; }
            case 8: { std::cout<<"八"; break; }
            case 9: { std::cout<<"九"; break; }
        }
        std::cout<<"亿";
    }

    if (y && w > 0 && w < 1000) {
        std::cout<<"零";
    }

    if (w) {
        int a, b, c, d;
        a = (w/1000);
        b = (w/100) % 10;
        c = (w/10) % 10;
        d = w % 10;

        switch(a) {
            case 0: break;
            case 1: { std::cout<<"一千"; break; }
            case 2: { std::cout<<"二千"; break; }
            case 3: { std::cout<<"三千"; break; }
            case 4: { std::cout<<"四千"; break; }
            case 5: { std::cout<<"五千"; break; }
            case 6: { std::cout<<"六千"; break; }
            case 7: { std::cout<<"七千"; break; }
            case 8: { std::cout<<"八千"; break; }
            case 9: { std::cout<<"九千"; break; }
        }

        switch(b) {
            case 0: {if (a==0) break; std::cout<<"零"; break;}
            case 1: { std::cout<<"一百"; break; }
            case 2: { std::cout<<"二百"; break; }
            case 3: { std::cout<<"三百"; break; }
            case 4: { std::cout<<"四百"; break; }
            case 5: { std::cout<<"五百"; break; }
            case 6: { std::cout<<"六百"; break; }
            case 7: { std::cout<<"七百"; break; }
            case 8: { std::cout<<"八百"; break; }
            case 9: { std::cout<<"九百"; break; }
        }

        switch(c) {
            case 0: {if (b==0) break; else if (d!=0) {std::cout<<"零";} break; }
            case 1: { std::cout<<"一十"; break; }
            case 2: { std::cout<<"二十"; break; }
            case 3: { std::cout<<"三十"; break; }
            case 4: { std::cout<<"四十"; break; }
            case 5: { std::cout<<"五十"; break; }
            case 6: { std::cout<<"六十"; break; }
            case 7: { std::cout<<"七十"; break; }
            case 8: { std::cout<<"八十"; break; }
            case 9: { std::cout<<"九十"; break; }
        }

        switch(d) {
            case 0: { break; }
            case 1: { std::cout<<"一"; break; }
            case 2: { std::cout<<"二"; break; }
            case 3: { std::cout<<"三"; break; }
            case 4: { std::cout<<"四"; break; }
            case 5: { std::cout<<"五"; break; }
            case 6: { std::cout<<"六"; break; }
            case 7: { std::cout<<"七"; break; }
            case 8: { std::cout<<"八"; break; }
            case 9: { std::cout<<"九"; break; }
        }
        std::cout<<"万";
    }

    if ((w && q > 0 && q < 1000) || (!w && y && q > 0 && q < 1000)) {
        std::cout<<"零";
    }

    if (q) {
        int a, b, c, d;
        a = (q/1000);
        b = (q/100) % 10;
        c = (q/10) % 10;
        d = q % 10;

        switch(a) {
            case 0: break;
            case 1: { std::cout<<"一千"; break; }
            case 2: { std::cout<<"二千"; break; }
            case 3: { std::cout<<"三千"; break; }
            case 4: { std::cout<<"四千"; break; }
            case 5: { std::cout<<"五千"; break; }
            case 6: { std::cout<<"六千"; break; }
            case 7: { std::cout<<"七千"; break; }
            case 8: { std::cout<<"八千"; break; }
            case 9: { std::cout<<"九千"; break; }
        }

        switch(b) {
            case 0: {if (a==0) break; std::cout<<"零"; break;}
            case 1: { std::cout<<"一百"; break; }
            case 2: { std::cout<<"二百"; break; }
            case 3: { std::cout<<"三百"; break; }
            case 4: { std::cout<<"四百"; break; }
            case 5: { std::cout<<"五百"; break; }
            case 6: { std::cout<<"六百"; break; }
            case 7: { std::cout<<"七百"; break; }
            case 8: { std::cout<<"八百"; break; }
            case 9: { std::cout<<"九百"; break; }
        }

        switch(c) {
            case 0: {if (b==0) break; else if (d!=0) {std::cout<<"零";} break; }
            case 1: { std::cout<<"一十"; break; }
            case 2: { std::cout<<"二十"; break; }
            case 3: { std::cout<<"三十"; break; }
            case 4: { std::cout<<"四十"; break; }
            case 5: { std::cout<<"五十"; break; }
            case 6: { std::cout<<"六十"; break; }
            case 7: { std::cout<<"七十"; break; }
            case 8: { std::cout<<"八十"; break; }
            case 9: { std::cout<<"九十"; break; }
        }

        switch(d) {
            case 0: { break; }
            case 1: { std::cout<<"一"; break; }
            case 2: { std::cout<<"二"; break; }
            case 3: { std::cout<<"三"; break; }
            case 4: { std::cout<<"四"; break; }
            case 5: { std::cout<<"五"; break; }
            case 6: { std::cout<<"六"; break; }
            case 7: { std::cout<<"七"; break; }
            case 8: { std::cout<<"八"; break; }
            case 9: { std::cout<<"九"; break; }
        }
    }

    std::cout << std::endl;
    
    return 0;
}