
// WAP to print Celsius to Fohrenheit 

#include<stdio.h>

int main(){

    int C;
    int F;
    printf("Enter the temperture :");
    scanf("%d",&C);
    
    F=(C*9/5)+32;
    printf("Celsius to convert Fohrenheit = %d",F);

    return 0;
}