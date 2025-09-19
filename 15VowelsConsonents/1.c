/*Vowels & Consonents

Vowels: a, e, i, o, u (uppercase also).

Anything else (alphabet) → Consonant.

write a c program to check if the alphabet is vowel or a consonent*/


#include <stdio.h>
int main() {
    char ch;

    printf("Enter an alphabet: ");
    scanf("%c", &ch);

    // Check for vowels (both uppercase and lowercase)
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
        ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
        printf("%c is a Vowel", ch);
    }
    else {
        printf("%c is a Consonant", ch);
    }

    return 0;
}
