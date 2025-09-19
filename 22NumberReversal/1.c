/*Reverse a Number
Extract digits using % and build reversed number.
Example: 123 → 321.
Q: Write a code to reverse a number*/

#include <stdio.h>
int main() {
    int num, reversed = 0, remainder;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num != 0) {
        remainder = num % 10;                // Get last digit
        reversed = reversed * 10 + remainder; // Build reversed number
        num = num / 10;                       // Remove last digit
    }

    printf("Reversed Number = %d", reversed);

    return 0;
}
