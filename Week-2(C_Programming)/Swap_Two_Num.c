
//Swap two numbers without using a third variable.

#include<stdio.h>
int main(){
    int a,b;
    printf("Enter two number: ");
    scanf("%d %d",&a,&b);
    printf("a= %d  b=%d",a,b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("\n a= %d  b=%d",a,b);

    return 0;
}