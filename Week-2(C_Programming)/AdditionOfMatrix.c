
// Additon of Matrix

#include<stdio.h>
int main(){
    int r,c;
    printf("Enter the first matrix of Row and Coloum : ");
    scanf("%d %d",&r,&c);
    int matrix1[r][c];
    printf("Enter the first matrix element : ");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&matrix1[i][j]);
        }       
    }
    printf("First Matrix : \n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",matrix1[i][j]);
        }   
        printf("\n");  
    }

    int matrix2[r][c];
    printf("Enter  second matrix  element : ");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&matrix2[i][j]);
        }       
    }
    printf("Second Matrix : \n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",matrix2[i][j]);
        }   
        printf("\n");  
    }
//Additon of Matrices 

    int matrix3[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            matrix3[i][j]=matrix1[i][j]+matrix2[i][j];
        }   
        printf("\n");  
    }
    printf("Final Matrix : \n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",matrix3[i][j]);
        }   
        printf("\n");  
    }














    return 0;
}