

/// Display employee details using structure.

#include <stdio.h>
struct employee {
    int id;
    char name[50];
    float salary;
};
int main() {
    struct employee e1;
    printf("\n");

    printf("Enter Employee ID: ");
    scanf("%d", &e1.id);

    getchar(); // newline ko clear karna  ya extra line remove  karna 
    printf("Enter Employee Name: ");
    fgets(e1.name, sizeof(e1.name), stdin);

    printf("Enter Employee Salary: ");
    scanf("%f", &e1.salary);

    printf("\nEmployee Details:\n");
    printf("Employee ID: %d\n", e1.id);
    printf("Employee Name: %s", e1.name);
    printf("Employee Salary: %.1f", e1.salary);



    return 0;
}