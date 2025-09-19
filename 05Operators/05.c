//Demonstrate the difference between ++i and i++ with output.

#include <stdio.h>
int main() {
    int i = 5;
    printf("++i: %d\n", ++i);  // Pre-increment: Increments first, then prints (6)
    i = 5;
    printf("i++: %d\n", i++);  // Post-increment: Prints first (5), then increments
    printf("After i++: %d\n", i); // Now i becomes 6
    return 0;
}
