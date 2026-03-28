
// Reverse an array

#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of lengh : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the Element : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Reverse element:\n");
    for(int i=n-1;i>=0;i--){
        printf("\t%d",arr[i]);
    }
    return 0;
}