
//WAP to print largest number of Three

#include<stdio.h>
int main(){

    int num1,num2,num3;
    printf("WAP to print largest number of Three\n");

    printf("Enter the Three numbers : ");
    scanf("%d %d %d", &num1, &num2, &num3);
 
    if(num1>num2 && num1>num3){
        printf("The Largest number = %d",num1);
    }

    else if (num2>num1 && num2>num3)
    {
        printf("The Largest number = %d",num2);
    }
    else{
        printf("The Largest number = %d",num3);
    }
     
    return 0;
}

