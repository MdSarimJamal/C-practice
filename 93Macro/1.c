/*Macro in C

Named constant or expression using #define.
Define a macro for square of a number.*/

#include <stdio.h>

#define SQUARE(x) ((x) * (x))   // macro for square

int main() {
    int num = 5;
    printf("Square of %d is %d\n", num, SQUARE(num));
    return 0;
}
