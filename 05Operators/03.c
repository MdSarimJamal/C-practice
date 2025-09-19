//Use logical operators to check if a number is between 10 and 50.

#include <stdio.h>
int main() {
    int num = 44;
    if (num >= 10 && num <= 50) {  // Logical AND (&&)
        printf("Number is between 10 and 50");
    } else {
        printf("Number is outside the range");
    }
    return 0;
}
