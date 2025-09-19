/*String Functions

strlen(), strcpy(), strcat(), strcmp().
Write a c program using string function*/

#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], str3[200];

    // Input strings
    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    // String length
    printf("Length of first string = %lu\n", strlen(str1));
    printf("Length of second string = %lu\n", strlen(str2));

    // String copy
    strcpy(str3, str1);
    printf("Copy of first string = %s\n", str3);

    // String concatenation
    strcpy(str3, str1);      // copy first string
    strcat(str3, str2);      // append second string
    printf("Concatenated string = %s\n", str3);

    // String comparison
    if (strcmp(str1, str2) == 0)
        printf("Strings are equal.\n");
    else
        printf("Strings are not equal.\n");

    return 0;
}
