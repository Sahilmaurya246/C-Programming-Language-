

// Count vowels and consonants in a string. 

#include<stdio.h>
#include<string.h>
int main(){

    char str[50];
    int i=0,cons=0,val=0;
    printf("Enter the String : ");
    gets(str);

    while (str[i] != '\0'){
        if(str[i]=='a' || str[i]=='e' || str[i]=='i'|| str[i]=='o' || str[i]=='u' || str[i]=='A' || str[i]=='E' || str[i]=='I' || 
            str[i]=='O' || str[i]=='U'){
                val++;
            }
        else{
            cons++;
        }
        i++;

    }
    printf("Total Vowel = %d and Total Consonants = %d",val,cons);
    

    return 0;
}