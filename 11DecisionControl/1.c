/*Used to make decisions in programs.

Types:

if → executes block if condition true

if-else → chooses between two options

nested if → multiple conditions

switch → multiple cases

Q: Write a program using if-else to check whether a number is even or odd.*/

#include<stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if(n%2 ==0)
    printf("Even");
    else
    printf("Odd");
}