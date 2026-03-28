
//WAP to print Table of any number  

#include<stdio.h>
int main(){
    int i,n;
    printf("Enter the number ");
    scanf("%d",&n);
    printf("Multiplication of Table:");
    for(i=1;i<=10;i++){       
        printf("\n %d",n*i);
    }
    return 0;
}


