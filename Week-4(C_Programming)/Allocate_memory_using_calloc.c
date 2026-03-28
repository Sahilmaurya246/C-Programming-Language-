

///Allocate memory using calloc()

#include<stdio.h>
#include<stdlib.h>
int main(){
    int *arr,n;    
    printf("Enter the number of n : ");
    scanf("%d",&n);
    arr = (int*)calloc(n,sizeof(int));

    printf("Enter the elements of Array : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    
    printf("Entered elemnts of Array :\n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    free(arr);
    return 0;
}