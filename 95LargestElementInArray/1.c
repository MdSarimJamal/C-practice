/*Largest Element in Array

Traverse and compare each element.*/

#include <stdio.h>

int main() {
    int arr[5] = {10, 25, 5, 30, 15};  // example array
    int i, largest;

    largest = arr[0];  // assume first element is largest

    for (i = 1; i < 5; i++) {
        if (arr[i] > largest) {
            largest = arr[i];  // update largest
        }
    }

    printf("The largest element is: %d\n", largest);

    return 0;
}
