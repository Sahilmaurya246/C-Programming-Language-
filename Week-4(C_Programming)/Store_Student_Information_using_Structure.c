

// Store student information using structure

#include <stdio.h>
#include<string.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student s1;
    printf("Enter Student Roll: ");
    scanf("%d", &s1.roll);

    getchar();// extra line remove karta hai .
    printf("Enter Student Name:"); 
    fgets(s1.name, sizeof(s1.name), stdin);
    
    printf("Enter Student  Marks: ");
    scanf("%f", &s1.marks);

    printf("\nStudent Detail:\n");
    printf("Student Roll: %d\n", s1.roll);
    printf("Student Name: %s\n", s1.name);
    printf("Student Marks: %.2f", s1.marks);


    return 0;
}