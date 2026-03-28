

// Count number of words in a string 

#include <stdio.h>

int main() {
    char str[100];
    int i = 0, count = 0;
    printf("Enter a string: ");
    gets(str);
    for (i = 1; str[i] != '\0'; i++) {
        if ((str[i] != ' ' && str[i] != '\t' && str[i] != '\n') &&
            (str[i-1] == ' ' || str[i-1] == '\t' || str[i-1] == '\n')) {
            count++;
        }
    }

    printf("Number of words = %d", count+1);

    return 0;
}