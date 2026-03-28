

//Store multiple students using array of structures.

#include<stdio.h>
#include<string.h>
struct Students{
    int roll;
    char name[100];
    char course[100];

};
int main(){
    struct Students S[3];
    for(int i=0;i<3;i++){
        printf("Enter the  Students Details : %d\n",i+1);
        
        printf("Enter Student Roll No : ");
        scanf("%d",&S[i].roll);

        getchar();
        printf("Enter the Student Name : ");
        fgets(S[i].name, sizeof(S[i].name), stdin);

        printf("Enter the student Course : ");
        fgets(S[i].course, sizeof(S[i].course), stdin);
    }

    for(int i = 0; i < 3; i++) {
        printf("\nStudents Details : %d\n", i + 1);
        printf(" Students Roll: %d\n", S[i].roll);
        printf(" Students Name: %s", S[i].name);
        printf("Student COurse : %s", S[i].course);
    }

    return 0;
}