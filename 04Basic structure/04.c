//Find the Remainder of Two Integers

#include<stdio.h>
int main(){
    int a,b,remainder;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    remainder = a % b;
    printf("remainder= %d\n",remainder);
    return 0;
}
