
///  Store numbers dynamically using pointer

#include<stdio.h>
#include<stdlib.h>
int main(){
    int *arr,n;    
    printf("Enter the number of n : ");
    scanf("%d",&n);
    arr = (int*)malloc(n * sizeof(int));

    printf("Enter the elements of Array : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    
    printf("Entered elemnts of Array :\n");
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }

    free(arr);
    return 0;
}