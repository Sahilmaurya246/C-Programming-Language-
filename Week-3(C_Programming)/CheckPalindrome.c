

// Check palindrome string.

#include <stdio.h>
#include <string.h>

int main() {
    char str1[20];
    char str2[20];

    printf("Enter the letter: ");
    scanf("%s", str1);

    strcpy(str2,str1);//copy str1 to str2
    strrev(str2);//reverse str2
    if(strcmp(str1, str2) == 0){
        printf("This is palindrome ");
    }
    else{
        printf("Not palindrome ");
    }
    return 0;
}
