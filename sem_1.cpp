#include <iostream>
#include <math.h> // za funkciq pow

int main() {
    //zad_1
    int number = 265;
    std::cout << "Chisloto e chetno (0 - ne; 1 - da): " << (number%2 == 0) << std::endl;
    std::cout << std::endl;

    //zad_2
    number = 265;
    std::cout << number%10 << number/10%10 << number/100 + 1 << std::endl;
    std::cout << std::endl;

    //zad_3
    char letter = 'A';
    std::cout << "Bukvata e glasna (1 - da; 0 - ne): "<< (letter == 'a' || letter == 'e' || letter == 'i' || letter == 'o' || letter == 'u' ||
                  letter == 'A' || letter == 'E' || letter == 'I' || letter == 'O' || letter == 'U') << std::endl;
    std::cout << std::endl;

    //zad_4
    number = 4;
    std::cout << "Chisloto e validna ocenka (1-da; 0-ne): " << (number >=2 && number <= 6) << std::endl;
    std::cout << std::endl;

    //zad_5
    number = 513;
    std::cout << number/10 << std::endl;
    std::cout << std::endl;

    //zad_6
    int a = 5, b = 7;
    std::cout << (pow(a,4) + 4*pow(a,3)*b + 6*pow(a,2)*pow(b,2) + 4*a*pow(b,3) + pow(b,4)) + (pow(a,2) - 2*a*b + pow(b,2))<< std::endl;
    std::cout << std::endl;

    //zad_7
    int lev = 193;
    int count = (lev/100);
    std::cout << count << "x100lv ";
    lev = lev - count*100;
    count = (lev/50);
    std::cout << count << "x50lv ";
    lev = lev - count*50;
    count = (lev/20);
    std::cout << count << "x20lv ";
    lev = lev - count*20;
    count = (lev/10);
    std::cout << count << "x10lv ";
    lev = lev - count*10;
    count = (lev/5);
    std::cout << count << "x5lv ";
    lev = lev - count*5;
    count = (lev/2);
    std::cout << count << "x2lv ";
    lev = lev - count*2;
    count = (lev/1);
    std::cout << count << "x1lv " << std::endl;
    std::cout << std::endl;

    //zad_8
    a = 265, b = 44;
    int higher = (a > b) ? a : b;
    std::cout << "Po-golqmoto chislo: " << higher << std::endl;
    std::cout << std::endl;

    //zad_9
    a = 5, b = 7;
    a = a + b;
    b = a - b;
    a = a - b;
    std::cout << "a: " << a << " b: " << b << std::endl;
}