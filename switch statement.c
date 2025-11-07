#include <stdio.h>

int main() {
    int choice;

    printf("Menu:\n");
    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("3. Multiply\n");
    printf("4. Divide\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("You chose Addition.\n");
            break;
        case 2:
            printf("You chose Subtraction.\n");
            break;
        case 3:
            printf("You chose Multiplication.\n");
            break;
        case 4:
            printf("You chose Division.\n");
            break;
        default:
    }}