

//WAP to Print Largest number of two 

#include<stdio.h>
int main(){

    int num1, num2;
    printf("Enter of two number :");
    scanf("%d %d",&num1,&num2);

    if(num1>num2){
        printf("The largest Number = %d",num1);
    }
    else{
        printf("The Largest Number = %d", num2);
    }

    return 0;

}
