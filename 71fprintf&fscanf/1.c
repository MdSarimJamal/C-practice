/*fprintf(fp,"%d",x) → write formatted data

fscanf(fp,"%d",&x) → read formatted data
write a c program using fprintf and fscanf*/

#include <stdio.h>

int main() {
    FILE *fp;
    char name[20];
    int age;

    // Write to file
    fp = fopen("data.txt", "w");
    fprintf(fp, "Alice 18\n");
    fclose(fp);

    // Read from file
    fp = fopen("data.txt", "r");
    fscanf(fp, "%s %d", name, &age);
    fclose(fp);

    // Print read values
    printf("Name: %s, Age: %d\n", name, age);

    return 0;
}
