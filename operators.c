#include <stdio.h>

int main() {
    int a = 10, b = 5, result;

    // Arithmetic Operators
    printf("Arithmetic Operators:\n");
    printf("a + b = %d\n", a + b); // Addition
    printf("a - b = %d\n", a - b); // Subtraction
    printf("a * b = %d\n", a * b); // Multiplication
    printf("a / b = %d\n", a / b); // Division
    printf("a %% b = %d\n", a % b); // Modulus (remainder)

    // Relational Operators
    printf("\nRelational Operators:\n");
    printf("a > b  = %d\n", a > b);
    printf("a < b  = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);
    printf("a >= b = %d\n", a >= b);
    printf("a <= b = %d\n", a <= b);

    // Logical Operators
    printf("\nLogical Operators:\n");
    printf("(a > 0 && b > 0) = %d\n", (a > 0 && b > 0)); // AND
    printf("(a > 0 || b < 0) = %d\n", (a > 0 || b < 0)); // OR
    printf("!(a == b) = %d\n", !(a == b));               // NOT

    // Assignment Operators
    printf("\nAssignment Operators:\n");
    result = a;   // Assign
    printf("result = %d\n", result);
    result += b;  // result = result + b
    printf("result += b → %d\n", result);
    result -= b;  // result = result - b
    printf("result -= b → %d\n", result);
    result *= b;  // result = result * b
    printf("result *= b → %d\n", result);
    result /= b;  // result = result / b
    printf("result /= b → %d\n", result);

    // Increment & Decrement Operators
    printf("\nIncrement / Decrement Operators:\n");
    int x = 5;
    printf("x = %d\n", x);
    printf("x++ = %d\n", x++); // Post-increment
    printf("After x++, x = %d\n", x);
    printf("++x = %d\n", ++x); // Pre-increment
    printf("x-- = %d\n", x--); // Post-decrement
    printf("After x--, x = %d\n", x);
    printf("--x = %d\n", --x); // Pre-decrement

    return 0;
}
