
//WAP to print Sum of N numbers 

#include<stdio.h>
int main(){
    int i;
    int n,sum=0;
    
    printf("Enter the number: ");
    scanf("%d",&n);
    for(i=0;i<=n;i++){
        sum = sum+i;
        printf("\nSum of N number = %d",sum);
    }
    //printf("\nSum of N number = %d",sum);    
    // Agar ye line ko block ke bahar likhenge to output single line me output aayega 
    return 0;
}

