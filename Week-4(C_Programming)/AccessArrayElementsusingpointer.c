
// Access array elements using pointer.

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
    for(int i = 0; i < n; i++){
        printf("%d ", *(p + i));   
    }

    return 0;
}