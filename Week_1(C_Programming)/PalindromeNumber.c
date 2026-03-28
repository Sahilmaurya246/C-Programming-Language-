
//WAP to print Palindrome Number
// number reverse karne par  input==output 

#include<stdio.h>
int main(){
    int n,c,s=0,r;
    printf("Enter the number :");
    scanf("%d",&n);
    c=n;
    while(n>0){
        r=n%10;
        s=r+(s*10);
        n=n/10;
        
    }
    if(c==s){
        printf("this number is Palindrome ");
    }
    else{
        printf("Not Palindrome number");
    }

    return 0;
}