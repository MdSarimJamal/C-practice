/*Reverse String Without strrev()

Swap chars from start and end.
Write a c program using string to reverse the letters of a word without using strrev()*/

#include <stdio.h>

int main() {
    char word[100];
    int i, length = 0;

    printf("Enter a word: ");
    scanf("%s", word);   // input word (no spaces)

    // find length of string manually
    while (word[length] != '\0') {
        length++;
    }

    printf("Reversed word: ");
    for (i = length - 1; i >= 0; i--) {
        printf("%c", word[i]);
    }

    printf("\n");
    return 0;
}
