/*Fibonacci Using Recursion

fib(n) = fib(n-1) + fib(n-2), fib(0)=0, fib(1)=1.
Write a c program to find fibonacci using recursion*/

#include <stdio.h>

// Recursive function to return nth Fibonacci number
int fibonacci(int n) {
    if (n == 0)   // base case
        return 0;
    else if (n == 1)  // base case
        return 1;
    else
        return fibonacci(n - 1) + fibonacci(n - 2);  // recursive call
}

int main() {
    int n, i;
    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci series up to %d terms:\n", n);
    for (i = 0; i < n; i++) {
        printf("%d ", fibonacci(i));
    }

    return 0;
}
