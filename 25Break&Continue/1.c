/*Break and Continue
break → exits loop immediately.
continue → skips current iteration, goes to next.

Write a program using break and continue*/

#include <stdio.h>
int main() {
    int i;

    printf("Demonstrating break:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 6) {
            break; // Exit loop when i = 6
        }
        printf("%d ", i);
    }

    printf("\n\nDemonstrating continue:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 6) {
            continue; // Skip printing when i = 6
        }
        printf("%d ", i);
    }

    return 0;
}
