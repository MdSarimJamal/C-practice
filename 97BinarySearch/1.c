/*Binary Search Program

Works on sorted array.

Check middle element, adjust start/end.

Q: Perform binary search of 15 in {5, 10, 15, 20, 25}.*/

#include <stdio.h>

int main() {
    int arr[5] = {5, 10, 15, 20, 25};
    int low = 0, high = 4, mid;
    int key = 15;

    while (low <= high) {
        mid = (low + high) / 2;

        if (arr[mid] == key) {
            printf("%d found at position %d\n", key, mid + 1);
            return 0;
        }
        else if (arr[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    printf("%d not found in array\n", key);
    return 0;
}
