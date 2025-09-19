/*Nesting of Structures

Structure inside another.
write a c program using nesting of structures*/

#include <stdio.h>

// Structure for Address
struct Address {
    int houseNo;
    char city[50];
    int pin;
};

// Structure for Student (contains Address)
struct Student {
    char name[50];
    int age;
    float marks;
    struct Address addr;   // nested structure
};

int main() {
    struct Student s;

    // Input student details
    printf("Enter name: ");
    scanf("%s", s.name);

    printf("Enter age: ");
    scanf("%d", &s.age);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    printf("Enter house number: ");
    scanf("%d", &s.addr.houseNo);

    printf("Enter city: ");
    scanf("%s", s.addr.city);

    printf("Enter pin code: ");
    scanf("%d", &s.addr.pin);

    // Print student details
    printf("\n--- Student Details ---\n");
    printf("Name: %s\n", s.name);
    printf("Age: %d\n", s.age);
    printf("Marks: %.2f\n", s.marks);
    printf("Address: House No. %d, %s, %d\n", s.addr.houseNo, s.addr.city, s.addr.pin);

    return 0;
}
