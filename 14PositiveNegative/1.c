/*Positive or Negative Number

If number > 0 → Positive

If number < 0 → Negative

If number = 0 → Zero
Write a C program to check if a number is positive or negative*/

#include <stdio.h>
int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0) {
        printf("The number is Positive");
    }
    else if (num < 0) {
        printf("The number is Negative");
    }
    else {
        printf("The number is Zero");
    }

    return 0;
}