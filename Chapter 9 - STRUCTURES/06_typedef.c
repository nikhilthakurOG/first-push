#include <stdio.h>
#include <string.h>

typedef struct employee
{
    int code;
    float salary;
    char name[20];
} Emp;

int main(){
    // typedef int nikhil;
    // nikhil a = 33;
    // printf("The value of a is %d\n", a);
    
    Emp e1;
    e1.code = 34;
    e1.salary = 50000;
    strcpy(e1.name, "Charles Olivera");

    printf("Code is %d\nSalary is %.2f\nName is %s", e1.code, e1.salary, e1.name);

    return 0;
}