#include <stdio.h>
#include <string.h>

struct employee
{
    int code;
    float salary;
    char name[20];
};

int main(){
    typedef struct employee Emp;

    Emp e1;
    Emp* ptr1 = &e1;

    e1.code = 34;
    e1.salary = 50000;
    strcpy(e1.name, "Charles Olivera");

    printf("Code is %d\nSalary is %.2f\nName is %s", e1.code, e1.salary, e1.name);
    printf("\n\n");
    printf("Code is %d\nSalary is %.2f\nName is %s", ptr1->code, ptr1->salary, ptr1->name);

    return 0;
}