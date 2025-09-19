/*Find an Element in Array

Traverse and compare with key.*/

#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int i, key, found = 0;

    printf("Enter element to search: ");
    scanf("%d", &key);

    for (i = 0; i < 5; i++) {
        if (arr[i] == key) {
            printf("Element %d found at position %d\n", key, i + 1);
            found = 1;
            break; // stop searching once found
        }
    }

    if (!found) {
        printf("Element %d not found in array\n", key);
    }

    return 0;
}
