

//   Create a function to calculate factorial.

#include<stdio.h>

int Factorial(int n)
{
    if(n==0 || n==1)
        return 1;
    else
        return n * Factorial(n-1);
}

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d",&n);

    int result = Factorial(n);

    printf("Factorial = %d", result);

    return 0;
}