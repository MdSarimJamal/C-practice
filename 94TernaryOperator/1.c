/*Ternary Operator

Short form of if-else.
write a basic c program using ternary operator*/

#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    // ternary operator (condition ? true : false)
    (num % 2 == 0) ? printf("Even\n") : printf("Odd\n");

    return 0;
}
