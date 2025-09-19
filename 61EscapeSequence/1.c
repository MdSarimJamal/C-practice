/*Escape Sequences in C

Special characters used inside strings with \.

Examples:

\n → newline

\t → tab

\" → double quote

\\ → backslash*/
//write a c program using escape sequence

#include <stdio.h>

int main() {
    printf("Hello\tWorld!\n");   // \t = tab, \n = new line
    printf("This is a \"C Program\".\n"); // \" = double quotes
    printf("Line1\nLine2\nLine3\n"); // multiple new lines

    return 0;
}
