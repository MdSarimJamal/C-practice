/*Prime Number Check

Prime → only divisible by 1 and itself.

Check divisibility from 2 to n/2.

Q: Check if a number is prime or not.*/

#include <stdio.h>
int main() {
    int num, i, flag = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num <= 1) {
        printf("Not a Prime Number");
    } 
    else {
        for (i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                flag = 1; // Found a divisor
                break;
            }
        }

        if (flag == 0) {
            printf("Prime Number");
        } else {
            printf("Not a Prime Number");
        }
    }

    return 0;
}
