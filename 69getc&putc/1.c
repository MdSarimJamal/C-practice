/*getc(fp) → read single char from file

putc(ch,fp) → write single char to file*/
//Write a c program using getc and putc

#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    ch = getc(stdin);   // read one character from keyboard

    printf("You entered: ");
    putc(ch, stdout);   // print that character on screen

    printf("\n");
    return 0;
}
