#include <stdio.h>

int main() {
    int number;

    // Taking user input
    printf("Enter a number: ");
    scanf("%d", &number);

    // Simple if
    if (number > 0) {
        printf("The number is positive.\n");
    }

    // if-else
    if (number % 2 == 0) {
        printf("The number is even.\n");
    } else {
        printf("The number is odd.\n");
    }

    // if-else if ladder
    if (number > 0) {
        printf("Number is greater than zero.\n");
    } else if (number < 0) {
        printf("Number is less than zero.\n");
    } else {
        printf("Number is zero.\n");
    }

    // switch statement
    switch (number) {
        case 1:
            printf("You entered ONE.\n");
            break;
        case 2:
            printf("You entered TWO.\n");
            break;
        case 3:
            printf("You entered THREE.\n");
            break;
        default:
            printf("Number is not 1, 2, or 3.\n");
    }

    return 0;
}
