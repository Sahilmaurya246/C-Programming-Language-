
//Concatenate two strings.

#include<stdio.h>
#include<string.h>
int main(){
    char str1[20], str2[20];
    printf("Enter the First String :");
    scanf("%s",str1);

    printf("First String : %s",str1);

    printf("\nEnter the Second String :");
    scanf("%s",str2);

    printf("Second String : %s",str2);

    strcat(str1,str2);
    printf("\nConcatenate String : %s",str1);

    return 0;
}