/*Recursion

Function calling itself.

Needs base case to stop.

Q: Write a recursive function to print numbers 1–5.*/

#include <stdio.h>

// Recursive function
void printNumbers(int n) {
    if (n > 5)  // base case
        return;

    printf("%d ", n);
    printNumbers(n + 1);  // recursive call
}

int main() {
    printf("Numbers from 1 to 5:\n");
    printNumbers(1);
    return 0;
}
