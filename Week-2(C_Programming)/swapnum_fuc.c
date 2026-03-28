
// Swap two numbers using call by value

// #include <stdio.h>

// void swap(int a, int b) {
//     int temp;

//     temp = a;
//     a = b;
//     b = temp;

// }

// int main() {
//     int a = 10, b = 20;

//     printf(" calling function to swap :\n");
//     printf("a = %d, b = %d\n", a, b);

//     swap(a, b);

    

//     return 0;
// }


//Swap two numbers using call by reference.
#include <stdio.h>

void swap(int *a, int *b){
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main(){
    int a = 10, b = 20;
    printf("a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("swapping two numbers :\n");
    printf("a = %d, b = %d\n", a, b);

    return 0;
}
