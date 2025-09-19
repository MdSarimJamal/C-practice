/*Inverted Star Pattern

Reverse of triangle pattern.*/

#include <stdio.h>

int main() {
    int i, j;

    for (i = 4; i >= 1; i--) {       // outer loop (rows)
        for (j = 1; j <= i; j++) {   // inner loop (stars)
            printf("* ");
        }
        printf("\n");  // move to next line
    }

    return 0;
}
