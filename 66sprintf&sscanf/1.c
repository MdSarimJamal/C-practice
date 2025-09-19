/*sprintf & sscanf

sprintf → store formatted data in string

sscanf → read formatted data from string
write a c program using sprintf & sscanf*/

#include <stdio.h>

int main() {
    char buffer[100];
    char name[50];
    int age;
    float marks;

    // Use sprintf to store formatted data into string
    sprintf(buffer, "Name: %s Age: %d Marks: %.2f", "John", 20, 85.5);

    // Print the string created by sprintf
    printf("Buffer: %s\n", buffer);

    // Use sscanf to read data back from string
    sscanf(buffer, "Name: %s Age: %d Marks: %f", name, &age, &marks);

    // Print extracted values
    printf("Extracted Data -> Name: %s, Age: %d, Marks: %.2f\n", name, age, marks);

    return 0;
}
