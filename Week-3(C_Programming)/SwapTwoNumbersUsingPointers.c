
//Swap two numbers using pointers. 

#include<stdio.h>
void swap(int *a,int*b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
int main(){
    int x=20;
    int y=30;
    swap(&x,&y);
    printf("After Swap:\n");
    printf("x = %d and y = %d",x,y);

    return 0;
}