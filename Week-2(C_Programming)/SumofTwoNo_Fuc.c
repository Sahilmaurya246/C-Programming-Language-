

// Create a function to find sum of two numbers.

#include<stdio.h>
void Addition(int a,int b){
    
    int sum=a+b;
    printf("Sum of two numbers = %d",sum);
}
int main(){
    int a,b;
    printf("Enter the two numbers : ");
    scanf("%d %d",&a,&b);
    Addition(a,b);
    return 0;
}