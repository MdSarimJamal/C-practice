/*Passing Array Element to Function

Pass like normal variable → func(arr[2]);.*/

#include <stdio.h>

// Function to print each array element
void printArray(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("Element %d = %d\n", i, arr[i]);
    }
}

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};

    // Passing array to function
    printArray(numbers, 5);

    return 0;
}
