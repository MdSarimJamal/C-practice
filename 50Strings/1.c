/*Strings in C

Array of chars ending with '\0'
Write a c program using string.*/

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];   // string declaration

    printf("Enter a string: ");
    scanf("%s", str);   // reads a single word (no spaces)

    printf("You entered: %s\n", str);
    printf("Length of string = %lu\n", strlen(str));

    return 0;
}

/*char str[100]; → declares a string (array of characters).

scanf("%s", str); → reads input (stops at space).

strlen(str) → returns the length of the string.*/