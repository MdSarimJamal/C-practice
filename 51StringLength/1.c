/*String Length

Count characters till '\0'.
Write a c program to find the length of a string*/

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);   // reads one word (no spaces)

    printf("Length of string = %lu\n", strlen(str));

    return 0;
}
