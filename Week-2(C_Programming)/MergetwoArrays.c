
// Merge two array 

#include<stdio.h>

int main()
{
    int num1;

    printf("Enter the size of length: ");
    scanf("%d",&num1);

    int arr[num1];

    printf("Enter the elements: ");

    for(int i=0;i<num1;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("First Array:\n");

    for(int i=0;i<num1;i++)
    {
        printf("%d ",arr[i]);
    }

    int num2;

    printf("\nEnter the size of length: ");
    scanf("%d",&num2);

    int arr2[num2];

    printf("Enter the elements: ");

    for(int i=0;i<num2;i++)
    {
        scanf("%d",&arr2[i]);
    }

    printf("Second Array:\n");

    for(int i=0;i<num2;i++)
    {
        printf("%d ",arr2[i]);
    }

    // Merge array
    int arr3[num1+num2];

    for(int i=0;i<num1;i++)
    {
        arr3[i] = arr[i];
    }

    for(int i=0;i<num2;i++)
    {
        arr3[num1+i] = arr2[i];
    }

    printf("\nMerged Array:\n");

    for(int i=0;i<num1+num2;i++)
    {
        printf("%d ",arr3[i]);
    }

    return 0;
}