//write a program to add two integer values.

#include <stdio.h>

int main() {
    int a, b, sum;

    // Ask the user for input
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    // Add the numbers
    sum = a + b;

    // Display the result
    printf("Sum = %d\n", sum);

    return 0;
}