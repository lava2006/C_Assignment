#include <stdio.h>

int main() {
    // Declaring and initializing an array
    int numbers[5] = {10, 20, 30, 40, 50};

    // Printing array elements using a loop
    printf("Array elements are:\n");
    for (int i = 0; i < 5; i++) {
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }

    // Modifying an element
    numbers[2] = 99; // change 3rd element

    printf("\nAfter modification:\n");
    for (int i = 0; i < 5; i++) {
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }

    // Another example: taking input into an array
    int marks[3];
    printf("\nEnter 3 marks: ");
    for (int i = 0; i < 3; i++) {
        scanf("%d", &marks[i]);
    }

    printf("You entered:\n");
    for (int i = 0; i < 3; i++) {
        printf("marks[%d] = %d\n", i, marks[i]);
    }

    return 0;
}
