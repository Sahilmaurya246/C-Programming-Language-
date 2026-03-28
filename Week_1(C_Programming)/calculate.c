
//WAP to print Calculate(Addition,subtraction,multiplication)

#include <stdio.h>
int main(){
    int num1,num2,Sum,Sub,Mult;
    
    printf("Enter the first  number : ");
    scanf("%d",&num1);
    printf("Enter the second number : ");
    scanf("%d",&num2);  
    
    Sum=num1+num2;
    printf("Addion of number= %d",Sum);
    Sub=num1-num2;
    printf("\nSubstraction of number= %d",Sub);
    Mult=num1*num2;
    printf("\nMultiplication of number = %d",Mult);


    return 0;
} 