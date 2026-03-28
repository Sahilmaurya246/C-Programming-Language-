
// Count number of words in a sentence 
#include<stdio.h>
#include<string.h>
int main(){

    char str[100];
    int count = 0;
    printf("Enter a sentence: ");
    gets(str);
    int i=0;
    while(str[i] != '\0'){
        if(str[i]==' '){
            count++;
        }
        i++;
    }
    printf("\nNumber of Words=%d",count+1);

    return 0;
}
