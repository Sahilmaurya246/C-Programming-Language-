
// Reverse String 

#include<stdio.h>
#include<string.h>

int main(){
    char letter[20];
    printf("Enter the String:");
    scanf("%s",letter);
    int len=strlen(letter);
    for(int i=len-1;i>=0;i--){
        printf("%c",letter[i]);
    }

    return 0;

}