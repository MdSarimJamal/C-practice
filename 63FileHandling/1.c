/*File Handling in C

Used to store data permanently in files.

Steps:

Declare pointer → FILE *fp;

Open file → fopen("file.txt","r/w/a");

Perform read/write → fscanf, fprintf, fgetc, fputc

Close file → fclose(fp);*/
//write a c program using file handling

#include <stdio.h>

int main() {
    FILE *fp;
    char str[100];

    // 1. Open file in write mode
    fp = fopen("example.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // 2. Write to file
    fprintf(fp, "Hello, this is a test file.\n");
    fprintf(fp, "C programming file handling example.\n");
    fclose(fp);  // Close after writing

    // 3. Open file in read mode
    fp = fopen("example.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // 4. Read and print contents
    printf("File contents:\n");
    while (fgets(str, sizeof(str), fp) != NULL) {
        printf("%s", str);
    }

    fclose(fp);  // Close after reading
    return 0;
}
