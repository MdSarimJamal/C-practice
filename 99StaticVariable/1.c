/*Static Variables

Retain value between function calls.

Scope → local to function, Lifetime → entire program.*/

#include <stdio.h>

void counter() {
    static int count = 0;  // static variable
    count++;
    printf("Count = %d\n", count);
}

int main() {
    counter();
    counter();
    counter();

    return 0;
}
