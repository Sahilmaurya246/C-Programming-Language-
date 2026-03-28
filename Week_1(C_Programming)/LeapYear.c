
//WAP to check Leap year 

#include<stdio.h>
int main(){
    int year;
    printf("Enter the year:");
    scanf("%d",&year);

    if(year%4==0){
        printf("This is Leap Year : %d",year);
    }

    else{
        printf("This is a Common Year : %d",year);
    }

    return 0;
}