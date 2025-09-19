//Write a program to toggle a bit using bitwise XOR (^).

#include <stdio.h>
int main() {
    int num = 8;     // 1000 in binary
    int bit = 3;     // Toggle the 3rd bit (counting from 0)
    num = num ^ (1 << bit);
    printf("Result after toggling bit: %d", num);
    return 0;
}
