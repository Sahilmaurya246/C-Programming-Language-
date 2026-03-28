

// Find lenth of string

// #include <stdio.h>
// #include <string.h>

// int main() {
//     char letter[20];   

//     printf("Enter the String: ");
//     scanf("%s", letter);   
//     int n=strlen(letter);
//     printf(" String Length : %d",n);

//     return 0;
// }

// Agar puri line print karna ho with include space to "gets()" ans "puts()" ka use karenge !!

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Enter a string: ");
    gets(str);   
    puts(str);  
    int len=strlen(str) ;
    printf("Lenght %d",len);

    return 0;
}