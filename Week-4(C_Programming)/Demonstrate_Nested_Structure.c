
// Demonstrate Nested Structure

#include <stdio.h>
struct Address{
    char city[50];
    char state[50];
    int pincode;

};

struct Student {
    int roll;
    char name[50];
    struct Address address; 
};

int main() {
    struct Student s1;

    printf("Enter Roll No: ");
    scanf("%d", &s1.roll);

    getchar();

    printf("Enter Name: ");
    fgets(s1.name, sizeof(s1.name), stdin);

    printf("Enter City name: ");
    fgets(s1.address.city, sizeof(s1.address.city), stdin);

    printf("Enter State name: ");
    fgets(s1.address.state, sizeof(s1.address.state), stdin);

    printf("Enter Pincode number: ");
    scanf("%d", &s1.address.pincode);

    printf("\nStudent Details .............\n");
    printf("Student Roll No : %d\n", s1.roll);
    printf("Students Name : %s", s1.name);
    printf("Students City Name : %s", s1.address.city);
    printf("Students State Namr : %s", s1.address.state);
    printf("Students Pincode No : %d\n", s1.address.pincode);

    return 0;
}