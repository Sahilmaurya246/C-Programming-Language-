

// Demonstrate pointer to pointer.

#include<stdio.h>
int main(){
    int n=45;
    int *p=&n;
    int **q=&p;
    printf("Pointer to pointer: %d",**q);//45
    **q=50;
    printf("\n%d",**q); //50
    return 0;
}
