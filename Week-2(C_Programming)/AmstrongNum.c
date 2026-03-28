
//  Check Armstrong number using function.

#include<stdio.h>
void CheckArmstrong(int n){
    int rem,sum=0 ,temp;
    temp=n;
    while(n>0){
        rem=n%10;
        sum=(rem*rem*rem)+sum;
        n=n/10;
    }
    if(temp==sum){
        printf("This is a Armstrong number :\n");
    }
    else{
        printf("Not Armstrong number:");
    }
}

int main(){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    CheckArmstrong(n);
    return 0;
}
