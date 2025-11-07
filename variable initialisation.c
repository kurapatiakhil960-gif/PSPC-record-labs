#include <stdio.h>

int main() {
    // Integer variable
    int age = 25;
    // Float variable
    float height = 5.9;

    // Character variable
    char grade = 'A';

    // String (character array)
    char name[] = "Alice";

    // Double variable
    double pi = 3.14159;
    // Printing the variables
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Height: %.1f\n", height);
    printf("Grade: %c\n", grade);
    printf("Value of Pi: %.5f\n", pi);

    return 0;
}
