/*Factorial of a Number

Formula: n! = n × (n-1) × (n-2) ... × 1

Example: 5! = 120

Q: Find factorial of a number.*/

#include <stdio.h>
int main() {
    int n, i;
    unsigned long long fact = 1; // factorial can be large

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Factorial of a negative number doesn't exist.");
    } else {
        for (i = 1; i <= n; i++) {
            fact = fact * i;
        }
        printf("Factorial of %d = %llu", n, fact);
    }

    return 0;
}

/*%d → used for int

%ld → used for long int

%lld → used for long long int

%u → used for unsigned int

%llu → used for unsigned long long int*/