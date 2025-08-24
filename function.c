#include <stdio.h>

// Function declaration (prototype)
int add(int a, int b);
void greet();

int main() {
    int num1, num2, sum;

    // Calling a function with no parameters & no return value
    greet();

    // Taking input
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Calling a function with parameters & returning a value
    sum = add(num1, num2);

    printf("Sum = %d\n", sum);

    return 0;
}

// Function definition: returns sum of two numbers
int add(int a, int b) {
    return a + b;
}

// Function definition: just prints a message
void greet() {
    printf("Welcome to the Functions Example in C!\n");
}
