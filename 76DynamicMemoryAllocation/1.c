/*Dynamic Memory Allocation

Allocate memory at runtime.

Functions: malloc(), calloc(), realloc(), free()*/

#include <stdio.h>
#include <stdlib.h>  // for malloc, free

int main() {
    int *ptr;
    int n, i;

    printf("Enter number of integers: ");
    scanf("%d", &n);

    // allocate memory for n integers
    ptr = (int *) malloc(n * sizeof(int));

    if (ptr == NULL) {
        printf("Memory not allocated!\n");
        return 1;
    }

    // take input
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
    }

    // print entered numbers
    printf("You entered: ");
    for (i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }

    // free allocated memory
    free(ptr);

    return 0;
}
