/*Pointers & Strings

String name = pointer to first character.

Can use pointer arithmetic to traverse string.*/

//Traversing strings with pointers.

#include <stdio.h>

int main() {
    char str[] = "Hello";
    char *ptr = str;   // pointer to first character

    printf("String using pointer traversal:\n");
    while (*ptr != '\0') {   // loop until null character
        printf("%c ", *ptr); // print current character
        ptr++;               // move pointer to next character
    }

    return 0;
}
