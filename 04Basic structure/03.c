//Divide Two Integers (Integer Division Only)

#include<stdio.h>
int main(){
    int a,b,quotient;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    quotient = a / b;
    printf("quotient= %d\n",quotient);
    return 0;
}
