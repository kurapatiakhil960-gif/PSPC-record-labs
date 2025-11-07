#include <stdio.h>

int main() {
    int num = 42;
    float pi = 3.14159;
    double largePi = 3.141592653589;
    char grade = 'A';
    char name[] = "Alice";
    unsigned int uNum = 300;
    long bigNum = 1234567890;

    printf("Integer (%%d): %d\n", num);
    printf("Unsigned Integer (%%u): %u\n", uNum);
    printf("Float (%%f): %f\n", pi);
    printf("Float with 2 decimal places (%%.2f): %.2f\n", pi);
    printf("Double (%%lf): %lf\n", largePi);
    printf("Character (%%c): %c\n", grade);
    printf("String (%%s): %s\n", name);
    printf("Long Integer (%%ld): %ld\n", bigNum);
    printf("Hexadecimal (%%x): %x\n", num);
}
        