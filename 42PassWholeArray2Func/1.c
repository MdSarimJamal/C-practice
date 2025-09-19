/*Passing Whole Array to Function

Pass array name (address of 1st element).

Q: Write a function to print all elements of an array.*/

#include <stdio.h>

// Function to print all elements of an array
void printArray(int arr[], int size) {
    int i;
    printf("Array elements are:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int numbers[5] = {5, 10, 15, 20, 25};

    // Passing whole array to function
    printArray(numbers, 5);

    return 0;
}
