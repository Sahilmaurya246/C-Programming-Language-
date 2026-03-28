
// Copy contents of one file to another

#include<stdio.h>
int main(){
    FILE *first, *second;
    char ch;
    first = fopen("maurya.txt", "r");
    second = fopen("text.txt","w");

    while ((ch = fgetc(first)) != EOF) {
        fputc(ch, second);
    }

    fclose(first);
    fclose(second);

    return 0;
}
