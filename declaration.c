#include <stdio.h>

int main() {
    // Variable declarations
    int age;            // Declares an integer variable
    float height;       // Declares a float variable
    char grade;         // Declares a char variable
    char name[50];      // Declares a character array (string)
    double pi;          // Declare a double variable

    // Assigning values later
    age = 25;
    height = 5.9;
    grade = 'A';
    pi = 3.14159;

    // Copying string manually
    snprintf(name, sizeof(name), "Alice");

    // Printing the variables
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Height: %.1f\n", height);
    printf("Grade: %c\n", grade);
    printf("Value of Pi: %.5f\n", pi);

    return 0;
}
