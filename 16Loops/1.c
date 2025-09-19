/*Loops in C

Used for repeating tasks.

for → when no. of repetitions known.

while → when condition-based, repetitions unknown.

do-while → runs at least once, then checks condition.

Q: Print numbers from 1 to 5 using a loop.*/

#include <stdio.h>
int main() {
    int i;
    for (i = 1; i <= 9; i++) {
        printf("%d\n", i);
    }
    return 0;
}
