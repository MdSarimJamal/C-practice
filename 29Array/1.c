/*Arrays in C

Collection of same type elements stored in contiguous memory.

Q: Store and print 5 integers using an array.*/

#include <stdio.h>
int main() {
    int arr[5];   // Array of size 5
    int i;

    // Input elements
    printf("Enter 5 integers:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    // Print elements
    printf("You entered:\n");
    for (i = 0; i < 5; i++) {
        printf("%d\n", arr[i]);
    }

    return 0;
}
