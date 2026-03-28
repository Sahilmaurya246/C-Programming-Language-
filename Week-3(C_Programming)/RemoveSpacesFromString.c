

//Remove spaces from a string. 

#include<stdio.h>
#include<string.h>

int main(){
    char str[20];
    int i=0,j=0;
    printf("Enter the string : ");
    gets(str);
    while (str[i] != '\0') {
        if (str[i] != ' ') {
            str[j] = str[i];
            j++;
        }

        i++;
    }
    str[j] = '\0';
    printf("String without spaces: %s", str);



    return 0;
}