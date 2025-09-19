/*Array of Pointers

Collection of addresses in array.
Create array of three pointers.*/

#include <stdio.h>

int main() {
    int a = 10, b = 20, c = 30;

    // Array of 3 integer pointers
    int *ptr[3];

    // Assign addresses
    ptr[0] = &a;
    ptr[1] = &b;
    ptr[2] = &c;

    // Print values using pointers
    printf("Values using pointer array:\n");
    for (int i = 0; i < 3; i++) {
        printf("%d ", *ptr[i]);  // dereferencing
    }

    return 0;
}
