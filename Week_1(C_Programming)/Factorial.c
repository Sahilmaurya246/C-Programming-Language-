

//WAP to print Factorial 

#include<stdio.h>
int main(){
    int i ,n;
    int Factorial=1;
    printf("Enter the number :");
    scanf("%d",&n);

    for(i=1;i<=n;i++){
        Factorial*=i;
        // printf("\nFactorial= %d",Factorial);
    }
    printf("Factorial= %d",Factorial);
    return 0;
}