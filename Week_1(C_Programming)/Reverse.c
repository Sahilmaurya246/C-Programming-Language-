

//WAP to print  Reverse a number

#include<stdio.h>
int main(){
    int n;
    int reverse=0;
    printf("Enter the number:");//563
    scanf("%d",&n);
    while (n !=0)
    {
        reverse=n%10;
        printf("%d",reverse);//365
        n=n/10;
    }
       
    return 0;
}