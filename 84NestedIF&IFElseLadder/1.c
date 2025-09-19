/*Nested if & if-else Ladder

Nested if → if inside if

If-else ladder → multiple conditions*/

#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0) {
        if (num % 2 == 0) {
            printf("The number is positive and even.\n");
        } else {
            printf("The number is positive and odd.\n");
        }
    } else if (num < 0) {
        printf("The number is negative.\n");
    } else {
        printf("The number is zero.\n");
    }

    return 0;
}

/*Outer if checks if the number is > 0, < 0, or == 0.

Inside the positive case, another if checks even/odd.

This demonstrates a nested if ladder.*/