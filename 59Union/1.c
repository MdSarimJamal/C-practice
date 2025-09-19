/*Union

Like structure but all members share same memory.

Stores only one value at a time.
write a c program using union*/

#include <stdio.h>

// Define a union
union Data {
    int i;
    float f;
    char str[20];
};

int main() {
    union Data d;

    // Assign integer
    d.i = 10;
    printf("Integer: %d\n", d.i);

    // Assign float (overwrites integer)
    d.f = 22.5;
    printf("Float: %.2f\n", d.f);

    // Assign string (overwrites float)
    sprintf(d.str, "Hello");
    printf("String: %s\n", d.str);

    // Notice: old values are lost
    printf("\nAfter assigning string:\n");
    printf("Integer: %d\n", d.i);  // garbage now
    printf("Float: %.2f\n", d.f);  // garbage now
    printf("String: %s\n", d.str);

    return 0;
}
