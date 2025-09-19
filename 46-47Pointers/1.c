/*Pointers

Stores address of variable.
Write a c program using pointers*/

#include <stdio.h>
int main() {
    int a = 10;
    int *ptr;   // pointer declaration

    ptr = &a;   // store address of a in ptr

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", &a);
    printf("Pointer ptr holds address = %p\n", ptr);
    printf("Value pointed by ptr = %d\n", *ptr);

    // Modify value using pointer
    *ptr = 20;
    printf("New value of a (after modification using pointer) = %d\n", a);

    return 0;
}
