
// Read data from a file.

#include<stdio.h>
int main(){
    FILE *fptr;
    fptr=fopen("text.txt","r");
    char str[50];
    while(fgets(str, 50, fptr) != NULL){
        printf("%s", str);
    }   
    fclose(fptr);
    return 0;
}