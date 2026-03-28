
//WAP to print Count Digit 

#include<stdio.h>
int main(){
    int n,count=0;
    printf("Enter the Number ");
    scanf("%d",&n);
    while(n>0){
        n=n/10;
        count++;

    }
    printf("Total Digit %d",count);
    return 0;
}