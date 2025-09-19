/*Structure
write a basic c program using structure*/

#include <stdio.h>

// Define structure
struct Student {
    char name[50];
    int age;
    float marks;
};

int main() {
    struct Student s;  // structure variable

    // Input student details
    printf("Enter name: ");
    scanf("%s", s.name);

    printf("Enter age: ");
    scanf("%d", &s.age);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    // Print student details
    printf("\n--- Student Details ---\n");
    printf("Name: %s\n", s.name);
    printf("Age: %d\n", s.age);
    printf("Marks: %.2f\n", s.marks);

    return 0;
}
