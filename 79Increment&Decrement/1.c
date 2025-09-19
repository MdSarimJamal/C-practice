/*++x → pre-increment

x++ → post-increment

--x, x-- → decrement*/

//PRE-INCREMENT
#include <stdio.h>

int main() {
    int x = 5;
    int y;

    y = ++x;  // increment first, then assign

    printf("x = %d\n", x);
    printf("y = %d\n", y);

    return 0;
}

//POST-INCREMENT
#include <stdio.h>

int main() {
    int x = 5;
    int y;

    y = x++;  // assign first, then increment

    printf("x = %d\n", x);
    printf("y = %d\n", y);

    return 0;
}
