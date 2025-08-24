#include <stdio.h>

int main() {
    // Variable declaration and initialization
    int age = 20;          // Integer variable
    float height = 5.8f;   // Floating-point variable
    char grade = 'A';      // Character variable

    // Variable declaration first, then assigning later
    double weight;         // Double precision variable
    weight = 65.987;       // Assigning a value

    // Printing variables
    printf("Age: %d\n", age);
    printf("Height: %.1f\n", height);
    printf("Grade: %c\n", grade);
    printf("Weight: %.3lf\n", weight);

    return 0;
}
