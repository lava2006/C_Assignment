#include <stdio.h>

int main() {
    int i;

    // For loop
    printf("For Loop:\n");
    for (i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    // While loop
    printf("While Loop:\n");
    i = 1; // reset i
    while (i <= 5) {
        printf("%d ", i);
        i++;
    }
    printf("\n");

    // Do-While loop
    printf("Do-While Loop:\n");
    i = 1; // reset i
    do {
        printf("%d ", i);
        i++;
    } while (i <= 5);
    printf("\n");

    return 0;
}
