

//WAP to print Fabonacci Series

#include<stdio.h>
int main(){
    int n,i,a=0,b=1;
    printf("Enter the Number of N term : ");
    scanf("%d",&n);
    printf("Fabonacci Series:");
    for(i=1;i<=n;i++){
        printf(" %d",a);
        int c=a+b;
        a=b;
        b=c;
        
    }
    return 0;
}