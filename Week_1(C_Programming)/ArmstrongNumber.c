
//WAP to print Armstrong Number

//370: \(3^{3}+7^{3}+0^{3}=27+343+0=370\)

#include<stdio.h>
int main(){
    int n,temp,rem,sum=0;
    printf("Enter the number :");
    scanf("%d",&n);
    temp=n;
    while(n>0){
        rem=n%10;
        sum=(rem*rem*rem)+sum;
        n=n/10;
    }
    if(temp==sum){
        printf("This number is an Armstrong!!");
    }
    else{
        printf("Not Armstrong number! ");
    }

    return 0;
}