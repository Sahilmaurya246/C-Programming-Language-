
//WAP to Print Grade system

#include<stdio.h>

int main(){
    int Totalmarks;
    
    

    printf("Enter the total Marks :");
    scanf("%d",&Totalmarks);

    if(Totalmarks>90){
        printf("Your Grade : A+");
    }
    else if(Totalmarks>80){
        printf("Your Grade : A");
    }
    else if(Totalmarks>70){
        printf("Your Grade : B");
    }
    else if(Totalmarks>50){
        printf("Your Grade : C");
    }

    else{
        printf("Your Fail");
    }

    return 0;
}