#include <stdio.h>

int main() {
    // Integer
    int age = 20;
    
    // Floating point
    float height = 5.8f;
    
    // Double precision floating point
    double weight = 65.987;
    
    // Character
    char grade = 'A';
    
    // String (array of characters)
    char name[] = "Thaar";
    
    // Printing values
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Height: %.2f\n", height);  // %.2f → 2 decimal places
    printf("Weight: %.3lf\n", weight); // %.3lf → 3 decimal places
    printf("Grade: %c\n", grade);

    return 0;
}
