
// Calculate of Sum and Average 

#include<stdio.h>
int main(){
    int n;
    printf("Enter the Size of Array : ");
    scanf("%d",&n);

    int arr[n],sum=0;
    float avg=0;
    printf("Enter the element : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);

    }

    
    for(int i=0;i<n;i++){
        sum+=arr[i];
        avg=sum/n;
    }
    printf("Sum of Array element = %d\n",sum);
    printf("Average of Array = %.2f",avg);

    return 0;
}