
//WAP to print Divisible by 5 and 11

#include<stdio.h>
int main(){

    int number;
    printf("Enter the Number :");
    scanf("%d",&number);

    if(number%5==0 ){
        if(number%11==0){
            printf("This number is Divisible by 5 and 11 ");
        }
        else{
            printf("This number is not divisible by 5 and 11");
        }        
    }

    return 0;
}