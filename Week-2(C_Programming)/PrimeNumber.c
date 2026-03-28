
//Create a function to check prime number.

#include<stdio.h>

void CheckPrime(int n)
{
    int prime = 1;

    if(n <= 1)
    {
        printf("Not a prime number");
        return;
    }

    for(int i = 2; i < n; i++)
    {
        if(n % i == 0)
        {
            prime = 0;
            break;
        }
    }

    if(prime == 1)
        printf("Prime number");
    else
        printf("Not a prime number");
}

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    CheckPrime(n);

    return 0;
}