
// Find sum of array elements using pointer 

#include<stdio.h>

int main(){
    int n;
    printf("Enter the Array of length :");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the element of array : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int *p=arr; 

    int sum = 0;

    for(int i = 0; i < n; i++) {
        sum += *(p + i);   
    }

    printf("Sum = %d", sum);

    return 0;
}