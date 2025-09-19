/*Writing Employee Record

Use struct + file + fwrite()*/

#include <stdio.h>

// Structure for Employee
struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee e;
    FILE *fp;

    // Take employee details
    printf("Enter Employee ID: ");
    scanf("%d", &e.id);

    printf("Enter Employee Name: ");
    scanf("%s", e.name);

    printf("Enter Employee Salary: ");
    scanf("%f", &e.salary);

    // Open file in write mode (binary)
    fp = fopen("employee.dat", "wb");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Write structure to file
    fwrite(&e, sizeof(e), 1, fp);

    fclose(fp);
    printf("\nEmployee record written successfully.\n");

    return 0;
}
