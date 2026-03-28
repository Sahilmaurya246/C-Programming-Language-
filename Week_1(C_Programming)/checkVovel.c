

//WAP to Check Vowel or consonant 

#include<stdio.h>
int main(){

    char vowel;
    printf("Enter the Word or Latter :");
    scanf(" %c",&vowel);

    if(vowel=='A'|| vowel=='E'|| vowel=='I'|| vowel=='O'|| vowel=='U'|| vowel=='a'||
         vowel=='e'|| vowel=='i'|| vowel=='o'|| vowel=='u'){
        printf("This is Vowel : %c",vowel);       
    }

    else{
        printf("This is not a vowel");
    }
    return 0;
}


