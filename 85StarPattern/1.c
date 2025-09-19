/*Printing Star Pattern

Use nested loops*/

#include <stdio.h>

int main() {
    int i, j;

    for (i = 1; i <= 4; i++) {       // outer loop for rows
        for (j = 1; j <= i; j++) {   // inner loop for columns
            printf("* ");
        }
        printf("\n"); // new line after each row
    }

    return 0;
}
