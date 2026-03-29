#include <stdio.h>

// Write a program to store the details of 3 employees from user defined data, use the structure

struct employee
{
    int code;
    float salary;
    char name[10];
};

int main(){
    struct employee e1, e2, e3;
    
    printf("Enter the value of code of e1 employee: ");
    scanf("%d", &e1.code);

    printf("Enter the salary of e1 employee: ");
    scanf("%f", &e1.salary);

    printf("Enter the name of e1 employee: ");
    scanf("%s", &e1.name);

    printf("\n");
    printf("The code of e1 employee is %d\n", e1.code);
    printf("The salary of e1 employee is %.2f\n", e1.salary);
    printf("The name e1 employee is %s\n", e1.name);
    printf("\n");

    printf("Enter the value of code of e2 employee: ");
    scanf("%d", &e2.code);

    printf("Enter the salary of e2 employee: ");
    scanf("%f", &e2.salary);

    printf("Enter the name of e2 employee: ");
    scanf("%s", &e2.name);

    printf("\n");
    printf("The code of e1 employee is %d\n", e1.code);
    printf("The salary of e1 employee is %.2f\n", e1.salary);
    printf("The name e1 employee is %s\n", e1.name);
    printf("\n");
    
    
    printf("Enter the value of code of e3 employee: ");
    scanf("%d", &e3.code);
    
    printf("Enter the salary of e3 employee: ");
    scanf("%f", &e3.salary);
    
    printf("Enter the name of e3 employee: ");
    scanf("%s", &e3.name);
    
    printf("\n");
    printf("The code of e3 employee is %d\n", e3.code);
    printf("The salary of e3 employee is %.2f\n", e3.salary);
    printf("The name e3 employee is %s\n", e3.name);
    printf("\n");

    return 0;
}