/*Functions in C

Block of code for specific task.

Syntax: returnType functionName(parameters) { ... }
Write a function to add 2 numbers*/


#include <stdio.h>

// Function declaration
int add(int a, int b) {
    return a + b;
}

int main() {
    int num1, num2, sum;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Function call
    sum = add(num1, num2);

    printf("Sum = %d", sum);

    return 0;
}
