/*Passing Array to Function (Pointer)

Arrays are passed as pointers.
Write function to print elements using pointer.*/


#include <stdio.h>

// Function to print array elements using pointer
void printArray(int *ptr, int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", *(ptr + i)); // accessing element using pointer arithmetic
    }
    printf("\n");
}

int main() {
    int arr[5] = {10, 20, 30, 40, 50};

    printf("Array elements are:\n");
    printArray(arr, 5);  // passing array (base address) to function

    return 0;
}
