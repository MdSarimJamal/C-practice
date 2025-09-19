/*Enumerated Data Type

enum → assigns names to integral constants*/

#include <stdio.h>

int main() {
    // Define enum for days of the week
    enum Days { MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY };

    enum Days today;

    today = WEDNESDAY;  // assign enum value

    printf("Today is day number: %d\n", today);

    return 0;
}


/*An enum (enumeration) gives names to integer constants.

By default, values start from 0 unless specified.*/