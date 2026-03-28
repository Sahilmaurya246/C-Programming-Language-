
//WAP to Print Calculator using switch-case

#include<stdio.h>
int main(){
    int num1,num2;
    char choice;
    printf("Enter two number :");
    scanf("%d %d",&num1, &num2);
    printf("Enter the Choice(+,-,*,/,):");
    scanf(" %c", &choice);
    
    switch(choice){
        case '+':
            printf("Addition of two numbers = %d",num1+num2);
            break;
        case '-':
            printf("Subtraction of two numbers = %d",num1-num2);
            break;
        case '*':
            printf("Multiplication of two numbers = %d",num1*num2);
            break;    
        case '/':
                if(num2 != 0){
                    printf("Division of number = %d", num1 / num2);
                }
                else{
                    printf("Cannot divide by zero");
                }

            break;
        default:printf("Your Choice is Invalid !");
    }

    return 1;
}


