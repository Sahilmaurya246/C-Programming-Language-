

// Copy one string to another.
#include<stdio.h>
#include<string.h>
int main(){
    char str1[20];
    char str2[20];
    printf("Enter the first string : ");
    scanf("%s",str1);
    printf("First String print : %s",str1);

    printf("\nEnter the Second string : ");
    scanf("%s",str2);
    printf("Second String print : %s\n",str2);
    strcpy(str1,str2);
    printf("Copy string  : %s",str1);

    return 0;
}