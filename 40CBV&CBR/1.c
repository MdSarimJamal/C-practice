/*Call by Value vs Call by Reference

By Value → copy passed (original not affected).

By Reference → address passed (original changes).

(((Call by Value)))

A copy of the variable is passed to the function.

Original variable remains unchanged.*/

#include <stdio.h>

void addTen(int num) { // num is a copy (formal parameter)
    num = num + 10;
    printf("Inside function: %d\n", num);
}

int main() {
    int x = 5;
    addTen(x); // x is actual parameter
    printf("In main: %d\n", x); // x remains unchanged
    return 0;
}
/*Call by Reference

Address of the variable is passed.

Original variable changes.*/

#include <stdio.h>

void addTen(int *num) { // num is a pointer to original variable
    *num = *num + 10;   // modify original variable
    printf("Inside function: %d\n", *num);
}

int main() {
    int x = 5;
    addTen(&x); // pass address of x
    printf("In main: %d\n", x); // x is changed
    return 0;
}
/*Key Difference:

Feature	            Call by Value         	     Call by Reference
What is passed	    Copy of value           	Address of variable
Original changes?   	 No	                            Yes
Memory used	Separate    copy	                   Same variable*/