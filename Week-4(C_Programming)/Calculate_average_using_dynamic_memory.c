

// Calculate average using dynamic memory

#include<stdio.h>
#include<stdlib.h>
int main(){
    int *arr,n;
    int sum=0;
    float Avg=0;
    printf("Enter the number of n : ");
    scanf("%d",&n);
    arr = (int*)malloc(n * sizeof(int));

    printf("Enter the elements of Array : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }
    
    printf("Sum of Array : %d\n",sum);
    Avg=sum/n;
    printf("Average = %.2f",Avg);
    
    free(arr);
    return 0;
}