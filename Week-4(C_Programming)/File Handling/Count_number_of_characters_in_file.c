
//Count number of characters in a file. 

#include<stdio.h>
int main(){
    FILE *fptr;
    char cha;
    int count=0;
    fptr=fopen("maurya.txt","r");

    while ((cha = fgetc(fptr)) != EOF) {
        count++;
    }
    printf("Total characters = %d\n", count);

    fclose(fgetc(fptr));


    return 0;
}
