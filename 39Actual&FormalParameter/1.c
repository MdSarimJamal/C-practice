/*Explanation

Actual parameters (arguments): x and y in main()

These are the values you pass to the function.

Formal parameters: a and b in addNumbers()

These are the variables inside the function that receive the passed values.*/

#include <stdio.h>

// Function with formal parameters a and b
void addNumbers(int a, int b) {
    int sum = a + b;
    printf("Sum inside function = %d\n", sum);
}

int main() {
    int x = 10, y = 20;

    // x and y are actual parameters
    addNumbers(x, y);

    return 0;
}
