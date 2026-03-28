

//   Pass pointer to function.

#include<stdio.h>
void change(int *x){
    *x = 45;
}

int main(){
    int a = 10;
    change(&a);   
    printf("Address of X: %d\n",&a);
    printf("x = %d", a);
    return 0;
}