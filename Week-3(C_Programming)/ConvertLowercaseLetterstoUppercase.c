
//  Convert Lowercase Letters to Uppercase

#include<string.h>
#include<stdio.h>
int main(){
    char str[20];
    printf("Enter the first string : ");
    scanf("%s",str);
    printf("First String print : %s\n",str);
    strupr(str);
    printf("Convert Lowercase Letters to Uppercase : %s",str);

    return 0;
}