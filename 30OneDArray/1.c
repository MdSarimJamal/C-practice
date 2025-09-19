/*One-Dimensional Array

Single row/line of elements.
Write a c program using 1D array*/

#include <stdio.h>
int main() {
    int arr[5];   // 1D array of size 5
    int i, sum = 0;
    float avg;

    printf("Enter 5 integers:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);   // store values in array
        sum += arr[i];          // calculate sum
    }

    avg = sum / 5.0; // average

    printf("\nYou entered: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f", avg);

    return 0;
}
