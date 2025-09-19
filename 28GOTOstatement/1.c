/*GOTO Statement

Jumps to a labeled part of code (not recommended, reduces readability).
Write a c program using go to statement*/

#include <stdio.h>
int main() {
    int i = 1;

start:   // label
    if (i <= 5) {
        printf("%d\n", i);
        i++;
        goto start; // jump back to label
    }

    return 0;
}
