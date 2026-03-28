

// Multiplication of Matrix

#include<stdio.h>
int main(){
    int r1,c1,r2,c2;
    printf("Enter the first matrix of Row and Coloum : ");
    scanf("%d %d",&r1,&c1);
    int matrix1[r1][c1];
    printf("Enter the first matrix element : ");
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            scanf("%d",&matrix1[i][j]);
        }       
    }
    printf("First Matrix : \n");
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            printf("%d ",matrix1[i][j]);
        }   
        printf("\n");  
    }
    printf("Enter the first matrix of Row and Coloum : ");
    scanf("%d %d",&r2,&c2);

    int matrix2[r2][c2];
    printf("Enter  second matrix  element : ");
    for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
            scanf("%d",&matrix2[i][j]);
        }       
    }
    printf("Second Matrix : \n");
    for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
            printf("%d ",matrix2[i][j]);
        }   
        printf("\n");  
    }
    //Final Matrix of Matrices 

    int matrix3[r1][c2];
    for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
            matrix3[i][j] = 0;
            for(int k=0;k<c1;k++)
            {
                matrix3[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }       
    }
    printf("Result matrix:\n");

    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c2;j++)
        {
            printf("%d ",matrix3[i][j]);
        }
        printf("\n");
    }


    return 0;
}