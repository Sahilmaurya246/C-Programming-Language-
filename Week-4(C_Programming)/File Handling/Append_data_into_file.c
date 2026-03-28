
// Append data into a file.

#include<stdio.h>

int main(){
    FILE *fptr;
    fptr = fopen("text.txt", "a");

    fprintf(fptr, "New data Append\n");
    fprintf(fptr,"Name : Raj Singh");

    fclose(fptr);
    return 0;
}