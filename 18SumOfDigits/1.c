/*Sum of Digits of a Number

Use % to get last digit, / to remove digit.

Keep adding digits.*/

#include <stdio.h>
int main() {
    int num, sum = 0, rem;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num > 0) {
        rem = num % 10;   // Get last digit
        sum = sum + rem;  // Add it to sum
        num = num / 10;   // Remove last digit
    }

    printf("Sum of digits = %d", sum);

    return 0;
}


/*Suppose input is: num = 1234

Iteration 1

rem = num % 10 = 1234 % 10 = 4 (last digit)

sum = sum + rem = 0 + 4 = 4

num = num / 10 = 1234 / 10 = 123

Iteration 2

rem = 123 % 10 = 3

sum = 4 + 3 = 7

num = 123 / 10 = 12

Iteration 3

rem = 12 % 10 = 2

sum = 7 + 2 = 9

num = 12 / 10 = 1

Iteration 4

rem = 1 % 10 = 1

sum = 9 + 1 = 10

num = 1 / 10 = 0*/
