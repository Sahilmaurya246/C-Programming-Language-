
//Calculate power of a number using function.

#include<stdio.h>
#include<math.h>
void PowerNumber(int n,int r){
    float final;
    final=pow(n,r);
    printf("Power of Number final = %.0f",final);
}
int main(){
    int r,n;
    printf("Enter the number : ");
    scanf("%d",&n);
    printf("Enter the power number : ");
    scanf("%d",&r);
    PowerNumber(n,r);

    return 0;
}