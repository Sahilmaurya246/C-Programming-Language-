

//Find largest number in an array using function. 

#include<stdio.h>

void Find(int arr[],int n){
    int min=arr[0];
    int max=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i] > max){
            max=arr[i];
        }
        if(arr[i]<min){
            min=arr[i];
        }
    }
    printf("Maximum Element : %d\n",max);
    printf("Minimum Element : %d\n",min);
    
}
int main(){
    int n;
    printf("Enter size of lenght : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    Find(arr,n);
    
    return 0;
}